// * 16. Three_Sum_Closet

/*
Given an integer array nums of length n and an integer target,
find three integers at distinct indices in nums such that the sum is closest to target.
Return the sum of the three integers.
You may assume that each input would have exactly one solution.

Example 1:
Input: nums = [-1,2,1,-4], target = 1
Output: 2
Explanation: The sum that is closest to the target is 2. (-1 + 2 + 1 = 2).
Example 2:
Input: nums = [0,0,0], target = 1
Output: 0
Explanation: The sum that is closest to the target is 0. (0 + 0 + 0 = 0).

Constraints:
3 <= nums.length <= 500
-1000 <= nums[i] <= 1000
-104 <= target <= 104
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

// ? method1: 暴力解, 复杂度O(n^3)
// ? 想法1: 双指针法能否沿用? 先做尝试
class Solution {
public:
    int threeSumClosest(std::vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = static_cast<int>(nums.size());
        int differ = INT_MAX;
        int flag = 2;
        for (int i = 0; i < n; ++i) {
            int left_index = i + 1, right_index = n - 1;
            // ? 从结果来说, 暂时不做去重操作
            while (left_index < right_index) {
                int temp_differ = target - nums[i] - nums[left_index] - nums[right_index];
                if (temp_differ > 0) {
                    ++left_index;
                    if (temp_differ < differ) {
                        differ = temp_differ;
                        flag = 0;
                    }
                }
                else if (temp_differ < 0) {
                    --right_index;
                    if (-1 * temp_differ < differ) {
                        differ = -1 * temp_differ;
                        flag = 1;
                    }
                }
                else {  //differ == 0
                    return target;
                }
            }   
        }   //从此处出来所携带的信息, 正负以及最小的differ
        if (flag == 0) return target - differ;
        else return target + differ;
    }
};