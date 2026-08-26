// * 407. Trapping Rain Water II
/*
Given an m x n integer matrix heightMap representing the height of each unit cell in a 2D elevation map, 
return the volume of water it can trap after raining.

Example 1:
Input: heightMap = [[1,4,3,1,3,2],[3,2,1,3,2,4],[2,3,3,2,3,1]]
Output: 4
Explanation: After the rain, water is trapped between the blocks.
We have two small ponds 1 and 3 units trapped.
The total volume of water trapped is 4.
Example 2:
Input: heightMap = [[3,3,3,3,3],[3,2,2,2,3],[3,2,1,2,3],[3,2,2,2,3],[3,3,3,3,3]]
Output: 10
 
Constraints:
m == heightMap.length
n == heightMap[i].length
1 <= m, n <= 200
0 <= heightMap[i][j] <= 2 * 104
*/

#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
    int trapRainWater(std::vector<std::vector<int>>& heightMap) {
        int res = 0;
        //同trapping more water, 遍历每一个点(i,j), 向x,y两个方向去找最高的四个柱子>heightMap[i][j]
        //rainwater[i][j] = std::min(xp_max[i][j], xn_max[i][j], yp_max[i][j], yn_max[i][j]) - heightMap[i][j]
        int m = static_cast<int>(heightMap.size());
        int n = static_cast<int>(heightMap[0].size());
        // * 二维std::vector的初始化: dp(rows, std::vector<int>(cols, -1));
        std::vector<std::vector<int>> xp_max(m, std::vector<int>(n, 0)), xn_max(m, std::vector<int>(n, 0)),
            yp_max(m, std::vector<int>(n, 0)), yn_max(m, std::vector<int>(n, 0));

        for (int j = 0; j < n; ++j) {
            int temp_xp_max = 0;
            for (int i = m - 2; i >= 0; --i) {
                temp_xp_max = std::max(temp_xp_max, heightMap[i + 1][j]);
                xp_max[i][j] = temp_xp_max;
                //std::cout << "xp_max: i:" << i << ", j:" << j << ", " << xp_max[i][j];
                //std::cout << std::endl;
            }
        }
        for (int j = 0; j < n; ++j) {
            int temp_xn_max = 0;
            for (int i = 1; i < m; ++i) {
                temp_xn_max = std::max(temp_xn_max, heightMap[i - 1][j]);
                xn_max[i][j] = temp_xn_max;
                //std::cout << "xn_max: i:" << i << ", j:" << j << ", " << xn_max[i][j];
                //std::cout << std::endl;
            }
        }

        for (int i = 0; i < m; ++i) {
            int temp_yp_max = 0;
            for (int j = n - 2; j >= 0; --j) {
                temp_yp_max = std::max(temp_yp_max, heightMap[i][j + 1]);
                yp_max[i][j] = temp_yp_max;
                //std::cout << "yp_max: i:" << i << ", j:" << j << ", " << yp_max[i][j];
                //std::cout << std::endl;
            }
        }
        for (int i = 0; i < m; ++i) {
            int temp_yn_max = 0;
            for (int j = 1; j < n; ++j) {
                temp_yn_max = std::max(temp_yn_max, heightMap[i][j - 1]);
                yn_max[i][j] = temp_yn_max;
                //std::cout << "yn_max: i:" << i << ", j:" << j << ", " << yn_max[i][j];
                //std::cout << std::endl;
            }
        }

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                // //debug
                // std::cout << "xp_max: i:" << i << ", j:" << j << ", " << xp_max[i][j] << std::endl;
                // std::cout << "xn_max: i:" << i << ", j:" << j << ", " << xn_max[i][j] << std::endl;
                // std::cout << "yp_max: i:" << i << ", j:" << j << ", " << yp_max[i][j] << std::endl;
                // std::cout << "yn_max: i:" << i << ", j:" << j << ", " << yn_max[i][j] << std::endl;
                // std::cout << "heightMap:" << heightMap[i][j] << std::endl;
                int rainwater = std::min({ xp_max[i][j], xn_max[i][j], yp_max[i][j], yn_max[i][j] }) - heightMap[i][j];
                if (rainwater < 0) rainwater = 0;
                std::cout << "rainwater:" << rainwater << std::endl;
                if (rainwater > 0) {
                    res += rainwater;
                }
            }
        }

        return res;

        // ? 思路完全错误, 水面可以沿着弯曲的路径流出, 不能只检查四个直线方向
    }
};



int main() {
    Solution solution_trapRainWater;
    std::vector<std::vector<int>> heightMap = { { 12, 13, 1, 12 },  { 13, 4, 13, 12 },  { 13, 8, 10, 12 },  { 12, 13, 12, 12 },  { 13, 13, 13, 13 } };
    std::cout << solution_trapRainWater.trapRainWater(heightMap);
}