// * Longest common Prefix
/*
Write a function to find the longest common prefix string amongst an array of strings.
If there is no common prefix, return an empty string "".

Example 1:
Input: strs = ["flower","flow","flight"]
Output: "fl"
Example 2:
Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.
 
Constraints:
1 <= strs.length <= 200
0 <= strs[i].length <= 200
strs[i] consists of only lowercase English letters if it is non-empty.
*/
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

class Solution {
public:
    std::string longestCommonPrefix(std::vector<std::string>& strs) {
        std::string res;
        int n = static_cast<int>(strs.size());
        int m = 200; //0 <= strs[i].length <= 200
        for (auto& str : strs) {
            m = std::min(m, static_cast<int>(str.size()));
        }
        if (m == 0) { return ""; }
        if (n == 1) {
            return strs[0];
        }
        for (int j = 0; j < m; ++j) {
            char temp_c = strs[0][j];
            int temp_flag = 0;
            for (int i = 1; i < n; ++i) {
                if (strs[i][j] != temp_c) {
                    temp_flag = 1;
                    break;
                }
            }
            if (temp_flag == 0) {
                res += temp_c;
            }
            else break;
        }
        return res;
    }
};