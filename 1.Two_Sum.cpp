// * 1. Two_Sum

/*
You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
You may assume that each input would have exactly one solution, and you may not use the same element twice.
You can return the answer in any order.

Example 1:
Input: nums = [2,7,11,15], target = 9
Output: [0,1]
Explanation: Because nums[0] + nums[1] == 9, we return [0, 1].
Example 2:
Input: nums = [3,2,4], target = 6
Output: [1,2]
Example 3:
Input: nums = [3,3], target = 6
Output: [0,1]

Constraints:
2 <= nums.length <= 104
-109 <= nums[i] <= 109
-109 <= target <= 109
Only one valid answer exists.

Follow-up: Can you come up with an algorithm that is less than O(n2) time complexity?
*/

#include <iostream>
#include <vector>
#include <unordered_map>

// * <unordered_map>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> idx;
        //(key)value->(value)index unordered_map
        for(size_t i = 0; i < nums.size(); ++i){
            int need = target - nums[i];
            auto it = idx.find(need);
            if(it != idx.end()) return {it->second, static_cast<int>(i)};
            idx[nums[i]] = i;
        }
        return {};
    }
};

// * 总结: 
// * 1. STL库中的unordered_map存储key-value pair, 与std::map不同, 虽然不提供数据, 但能够实现常数规模的查找
// * 2. nums[i] + nums[j] = target
// * 3. 先查找后插入unordered_map能够保证不会找到自己

