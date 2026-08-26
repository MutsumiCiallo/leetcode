// * 42. Trapping Rain Water
/*
Given n non-negative integers representing an elevation map where the width of each bar is 1,
compute how much water it can trap after raining.

Example 1:
Input: height = [0,1,0,2,1,0,1,3,2,1,2,1]
Output: 6
Explanation: The above elevation map (black section) is represented by array [0,1,0,2,1,0,1,3,2,1,2,1]. In this case, 6 units of rain water (blue section) are being trapped.
Example 2:
Input: height = [4,2,0,3,2,5]
Output: 9

Constraints:
n == height.length
1 <= n <= 2 * 104
0 <= height[i] <= 105
*/

// * 接雨水算是双指针的困难题了, 值得独立好好想想

#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
    int trap_method1(std::vector<int>& height) {
        // ? 我的第一个直接的想法, 分层, 在高度为1这一行去找0, 高度为2这一行找1
        // ? 再去以他为中心往两边扩展双指针, 是否有(>=现在高度+1)的柱子, 若两侧都find(必须是第一次就stop), 扩展出去多远就是宽度
        // ? 该层所存水的单位就是宽度x1, 若两侧非都find, 即存不住水, 该层针对于这个值为0
        // ? 遍历到这个height的最高高度这层就ok了
        // ? 觉得想法没什么错, 下面尝试code实现
        
        //先找层的遍历极限
        int max_height = 0;
        for (auto& c : height) {
            max_height = std::max(max_height, c);
        }

        //std::cout << "max_height:" << max_height << std::endl;

        int n = static_cast<int>(height.size());
        int res = 0; //能接的水
        
        for (int layer_n = 1; layer_n <= max_height; ++layer_n) {
            for (int i = 0; i < n; ++i) {
                //在当前层中找layer_n-1这个height对应的位置i
                // if (height[i] == layer_n - 1) {
                // ? 找到bug了, 此处应当找小于等于layer_n - 1的
                if (height[i] <= layer_n - 1) {
                    //以这个位置为center, 设定两个指针以该点为起点
                    int left = i, right = i;
                    int flag_left = 0, flag_right = 0;
                    //左指针:
                    while (left >= 0) {
                        if (height[left] >= layer_n) {
                            flag_left = 1;
                            break;
                        }

                        --left;
                        //此时height[left]记录的是左指针第一次找到(>=i现在高度+1)的柱子
                    }
                    //同理
                    if (flag_left == 1) {
                        while (right < n) {
                            if (height[right] >= layer_n) {
                                flag_right = 1;
                                break;
                            }

                            ++right;
                        }
                    }
                    
                    //如果height都找到, 则以此为中心的点能够存水
                    if (flag_left == 1 && flag_right == 1) {
                        //res += right - left;
                        res += 1;
                    }
                    // ? 做到此处想到一个致命问题, 对于每一层连着的水坑中有的中心点, 我会重复算!
                    // ? 疑似去遍历每个水坑点其实是有问题的
                    // ? 也不对, 其实找到两侧有比他大的柱子, 直接证明了该层的这个"点"他能存水
                    // ? 只需要改成加1即可
                    // ? 似乎复杂化了, 肯定有更方便的解, 先这样跑着吧, 应该能过

                }
            }
        }
        return res;

        //复杂度: O(max_height * n^2)
        //结果: 悲剧啊, 超时了
    }

    
    int trap_method2(std::vector<int>& height) {
        // ? 我疑似又有小巧思了, 让我想想
        // ? 最大装水量去挖去中间占位的小方格?
        // ? 想法没有实现方向, 现在先就每一层这个定位当前i是否能装水这个进行优化吧
        // ? 实则化简为每一层后, 装水问题应当及其简单
        // ? 用双指针去操作确实过于蠢了

        // ? 从左往右查找, 先找到第一个"实心格", 再往右找到第一个空心格(记为left)
        // ? 再往右找到碰到第一个"实心格"(记为right)
        // ? 本次找到存水 res += (right - left)
        // ? 找到该层的结尾即可

        //先找层的遍历极限
        int max_height = 0;
        for (auto& c : height) {
            max_height = std::max(max_height, c);
        }

        int n = static_cast<int>(height.size());
        int res = 0; //能接的水

        for (int layer_n = 1; layer_n <= max_height; ++layer_n) {
            int flag1 = 0;
            int flag2 = 0;
            int temp_left = 0;
            for (int i = 0; i < n; ++i) {
                if (height[i] >= layer_n && flag1 == 0) {   //找到第一个"实心格"
                    flag1 = 1;
                    continue;
                }

                if (height[i] < layer_n && flag1 == 1 && flag2 == 0) {   //再往右找到第一个空心格
                    flag2 = 1;
                    temp_left = i;
                    continue;
                }

                if (flag2 == 1 && height[i] >= layer_n) {    //第二个实心格
                    flag2 = 0;
                    //flag1 = 0;
                    res += i - temp_left;
                    temp_left = 0;
                    continue;
                }

            }
        }
        return res;

        //复杂度: O(max_height * n)
        //哎, 还是超时了
    }

    // 经过codex的提示, 我最初思路就有缺陷, 可以去想每一个i的位置头上最多能存多少水才是正确的
    // for(int i = 0; i < n; ++i)
    // rain_water[i] = std::min(left_max, right_max) - height[i]
    // res += rain_water[i]
    // 对于每一个i, 重复扫描了左边和右边的最高柱子
    // 可以存在数组中, 对于每个位置, 其左侧最高柱子会是谁存在left_max[n]中, 右侧同理
    // 明天再写吧, 今天乏了
    
    int trap_method2(std::vector<int>& height) {
        // * 1. 对于每个i左侧柱子的最高会是哪个i
        int n = static_cast<int>(height.size());
        std::vector<int> left_max(n, 0);
        int left_max_temp = 0;
        for (int i = 1; i < n; ++i) {
            left_max_temp = std::max(left_max_temp, height[i - 1]);
            left_max[i] = left_max_temp;
        }
        //debug
        //for_each(left_max.begin(), left_max.end(), [](int& a) {std::cout << a << "."; });
        //std::cout << std::endl;
        // * 右侧同理
        std::vector<int> right_max(n, 0);
        int right_max_temp = 0;
        for (int i = n - 2; i >= 0; --i) {
            right_max_temp = std::max(right_max_temp, height[i + 1]);
            right_max[i] = right_max_temp;
        }
        //debug
        //for_each(right_max.begin(), right_max.end(), [](int& a) {std::cout << a << "."; });
        int res = 0;
        for (int i = 0; i < n; ++i) {
            int temp = std::min(left_max[i], right_max[i]) - height[i];
            if (temp > 0) {
                res += temp;
            }
        }
        //std::cout << std::endl;
        return res;
    }
};