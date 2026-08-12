// * Container With Most Water

/*
You are given an integer array height of length n.
There are n vertical lines drawn such that the two endpoints of the ith line are (i, 0) and (i, height[i]).
Find two lines that together with the x-axis form a container, such that the container contains the most water.
Return the maximum amount of water a container can store.
Notice that you may not slant the container.

Example 1:
Input: height = [1,8,6,2,5,4,8,3,7]
Output: 49
Explanation: The above vertical lines are represented by array [1,8,6,2,5,4,8,3,7]. In this case, the max area of water (blue section) the container can contain is 49.
Example 2:
Input: height = [1,1]
Output: 1

Constraints:
n == height.length
2 <= n <= 105
0 <= height[i] <= 104
*/

//面积公式: MaxArea = min(height[left], height[right]) * (right - left)

#include <iostream>
#include <vector>

class Solution {
public:
    int maxArea_method1(std::vector<int>& height) {
        //先写个暴力解, 预计复杂度为O(n^2)
        int maxArea = 0;
        int n = static_cast<int>(height.size());
        for (int left = 0; left < n - 1; ++left) {
            for (int right = left + 1; right < n; ++right) {
                int Area = std::min(height[left], height[right]) * (right - left);
                maxArea = std::max(Area, maxArea);
            }
        }
        return maxArea;
    }

    int maxArea_method2(std::vector<int>& height) {
        int maxArea = 0;
        // ? 根据面积公式来看, 先把两个指针定在左右两端往中间查找, 就可在最初保持宽度最大, 缩小用高度来弥补宽度的损失
        // ? 应当移动较短边, 才有可能遇到更高的边来补偿宽度损失.
        // ? 有道理的, 下面尝试code
        
        int n = static_cast<int>(height.size());
        int left = 0, right = n - 1;

        while (left < right) {
            maxArea = std::max(maxArea, std::min(height[left], height[right]) * (right - left));
            if (height[left] < height[right]) {
                ++left;
            }
            else {
                --right;
            }
        }
        return maxArea;

        // * 总结: 双指针法在此题至关重要
        // * 对题目的模型理解完全, 代码的精炼度才能提升
    }
};