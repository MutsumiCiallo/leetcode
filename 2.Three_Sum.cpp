// * 15. Three_Sum

/*
Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.
Notice that the solution set must not contain duplicate triplets.

Example 1:
Input: nums = [-1,0,1,2,-1,-4]
Output: [[-1,-1,2],[-1,0,1]]
Explanation:
nums[0] + nums[1] + nums[2] = (-1) + 0 + 1 = 0.
nums[1] + nums[2] + nums[4] = 0 + 1 + (-1) = 0.
nums[0] + nums[3] + nums[4] = (-1) + 2 + (-1) = 0.
The distinct triplets are [-1,0,1] and [-1,-1,2].
Notice that the order of the output and the order of the triplets does not matter.
Example 2:
Input: nums = [0,1,1]
Output: []
Explanation: The only possible triplet does not sum up to 0.
Example 3:
Input: nums = [0,0,0]
Output: [[0,0,0]]
Explanation: The only possible triplet sums up to 0.


Constraints:

3 <= nums.length <= 3000
-105 <= nums[i] <= 105


*/

// * 暴力解法

#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <set>

class Solution {
public:
    std::vector<std::vector<int>> threeSum_method1(std::vector<int>& nums) {
        // ? 想法1: 加一个排序, 以保证输出为从小到大的三元组
        sort(nums.begin(), nums.end());
        // // std::vector<std::vector<int>> result;
        std::set<std::vector<int>> unique_result;
        for (size_t i = 0; i < nums.size() - 2; ++i) {
            for (size_t j = i + 1; j < nums.size() - 1; ++j) {
                for (size_t k = j + 1; k < nums.size(); ++k) {
                    if (nums[i] + nums[j] + nums[k] == 0) {
                        unique_result.insert({ nums[i], nums[j], nums[k] });
                    }
                }
            }
        }
        // ? 想法2: 对于结果的去重这里采用set来保存结果, 最后转为vector输出
        // * 关于unique_result的set型如何转为vector去保存
        // // return static_cast<std::vector<std::vector<int>>>(unique_result);
        return std::vector<std::vector<int>>(unique_result.begin(), unique_result.end());

        // * 总结：
        // * 1. 暴力解法对于复杂输入显然会超时
        // * 2. “去重这里采用set来保存结果, 最后转为vector输出”的过程值得关注
    }

    /*
    std::vector<std::vector<int>> threeSum_method2(std::vector<int>& nums) {
        // ? 我的第一个想法：借鉴两数之和中的无序哈希表来进行复杂度的简化
        std::unordered_map<std::vector<int>, int> idx;
        for (size_t i = 0; i < nums.size() - 1; ++i) {
            for (size_t j = i + 1; j < nums.size(); ++j) {
                int need = -(nums[i] + nums[j]);
                // ? 没想出来
            }
        }

        // ? 我认为同样的需要先进行一个排序以保证从小到大
        sort(nums.begin(), nums.end());

        * 总结废案：
        * 实际上, 无序哈希表不支持以vector作为键, 这里即使自定义哈希表, 在面临去重时同样带来种种困难
        * 因此采用该种方法是不合适的

        ? 关于如何自定义哈希表?
        TODO: 如何自定义哈希表需要进一步的学习
    }
    */

    // ! 第三种方案: 双指针法
    std::vector<std::vector<int>> threeSum_method3(std::vector<int>& nums) {
        // ? 看到名称后大概能想到怎么做, 这里先尝试能否解决
        
        // ? 想法1: 仍然是先排序
        sort(nums.begin(), nums.end());

        // ? 想法2: 双指针分为两种, 1.快慢指针; 2.左右指针, 这里判断为左右指针
        // ? 对于每一个数字先取反, 左指针对应的数加上右指针对应的数 = -1 * 该数

        std::set<std::vector<int>> unique_result;
        // ! 反思点1: 对于边界条件比较敏感的处理情况, 请使用int而非size_t来进行处理
        // // for (size_t i = 1; i < nums.size() - 1; ++i) {
        for (int i = 1; i < static_cast<int>(nums.size()) - 1; ++i) {
            // ? 想法3: 已经进行过排序, 用相加和与0的关系来控制指针的移动
            int left_index = i - 1, right_index = i + 1;
            while (right_index < nums.size() && left_index >= 0) {
                if (nums[left_index] + nums[i] + nums[right_index] < 0) {
                    ++right_index;
                }
                else if (nums[left_index] + nums[i] + nums[right_index] > 0) {
                    --left_index;
                }
                else {  // nums[left_index] + nums[i] + nums[right_index] == 0
                    unique_result.insert({ nums[left_index], nums[i], nums[right_index] });
                    // ! 反思点2: 找到答案后, 这里的left_index和right_index并没有做任何处理, 导致下一次相加还是0
                    // ? 想一下此处应该怎么处理?
                    // * 找到答案后同时移动为什么对
                    // ? 此处经典想法是纠结移动一个然后分情况讨论?
                    // ? 细致想一下, 如果是严格单调递增的, 完全不需要分情况
                    // ? 如果单个指针移动一个和还是0, 实际上说明数字没变, 题求的是不重复的和为0的数字组合
                    // * 因此找到答案后直接移动双指针
                    ++right_index;
                    --left_index;
                }
            }
        }
        return std::vector<std::vector<int>>(unique_result.begin(), unique_result.end());

        // * 总结： 目前虽然时间复杂度达到了要求, 但是内存和运行时间都很落后
        // * 需要进一步优化
    }

    std::vector<std::vector<int>> threeSum_method4(std::vector<int>& nums) {
        sort(nums.begin(), nums.end());

        // //std::set<std::vector<int>> unique_result;
        std::vector<std::vector<int>> result;
        // ? 1. 根据codex的建议, set通常为红黑树, 很重! 想法为在产生答案的时刻就进行去重操作, 而非用set占用资源
        // ! 反思点1, 在循环的判断条件和if的判断条件不要加入重复计算, 会浪费时间
        int n = static_cast<int>(nums.size());
        for (int i = 1; i < n - 1; ++i) {
            // ? 1.1 如果这次固定的数字跟上次相同, 就不需要再进行一遍查找了

            // ! 此处还真不能跳过, 因为[-3, -1, -1, 2], 倘若跳过就没值了
            // // if (nums[i] == nums[i - 1] && i > 1) {
            // //     // //break;
            // //     continue;
            // // }
            int left_index = i - 1, right_index = i + 1;
            while (right_index < nums.size() && left_index >= 0) {
                int sum = nums[left_index] + nums[i] + nums[right_index];
                if (sum < 0) {
                    ++right_index;
                }
                else if (sum > 0) {
                    --left_index;
                }
                else {  // sum == 0
                    // //unique_result.insert({ nums[left_index], nums[i], nums[right_index] });
                    int left_value = nums[left_index], right_value = nums[right_index];
                    result.push_back({ left_value, nums[i], right_value });
                    ++right_index;
                    --left_index;
                    // ? 1.2 找到答案后, 如果移动后的数字和刚刚使用的数字相同, 会不会得到相同三元组?
                    // // * 想明白了, 因为做过排序, 所以只可能是那种相邻相同的情况, 这里加一个判断即可
                    // //if (nums[right_index] == nums[right_index - 1] && nums[left_index] == nums[left_index + 1]) {
                    // //    ++right_index;
                    // //    --left_index;
                    // //}

                    // ! 反思点2: 两侧是需要独立去重的, 左端不动对右侧所有相同的jump, 右端同理
                    while (left_index >= 0 && nums[left_index] == left_value) --left_index;
                    while (right_index < n && nums[right_index] == right_value) ++right_index;

                    // ! 反思点3: 对指针移动后紧接着调用了数组下标, 未作判断可能导致非法
                }
            }
        }
        // //return std::vector<std::vector<int>>(unique_result.begin(), unique_result.end());

        // * 上面采用过set去重, 这里写一个vector去重: 
        // * 经典STL去重写法: 先sort, 再erase unique
        sort(result.begin(), result.end());
        result.erase(unique(result.begin(), result.end()), result.end());
        return result;

        // * 总结
        // ! 结构性致命问题: 固定中间位置会导致去重的困难
        // * 两个经典例子：{-3,-1,-1,2}和{0,0,0,0}
        // * 去重的困难点在于跨i的去重, 对于不同的i输出相同的输出结果无法做到简单去重
        // * 给出的去重方案: 1.set; 2.直接vector处理; 3.对输出的三个数进行精准的分情况讨论
    }

    // TODO: 尝试将固定点固定在三元最左侧的算法

    std::vector<std::vector<int>> threeSum_method5(std::vector<int>& nums) {
        std::vector<std::vector<int>> res;
        sort(nums.begin(), nums.end());
        int n = static_cast<int>(nums.size());
        for (int i = 0; i < n; ++i) {
            int left_index = i + 1, right_index = n - 1;
            //left_index: i+1->, right_index: <-n-1
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;   //外层去重
            }
            while (left_index < right_index) { //i < left_index < right_index
                int sum = nums[i] + nums[left_index] + nums[right_index];
                if (sum < 0) ++left_index;
                else if (sum > 0) --right_index;
                else // sum == 0
                {
                    res.push_back({ nums[i], nums[left_index], nums[right_index] });
                    while (left_index < right_index && nums[left_index] == nums[left_index + 1]) ++left_index;
                    while (left_index < right_index && nums[right_index] == nums[right_index - 1]) --right_index;
                    ++left_index;
                    --right_index;
                }
            }
        }
        return res;
    }
    
};