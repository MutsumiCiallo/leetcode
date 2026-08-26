// * Letter Combination of a Phonenumber
/*
Given a string containing digits from 2-9 inclusive, return all possible letter combinations that the number could represent. Return the answer in any order.
A mapping of digits to letters (just like on the telephone buttons) is given below. Note that 1 does not map to any letters.

Example 1:
Input: digits = "23"
Output: ["ad","ae","af","bd","be","bf","cd","ce","cf"]
Example 2:
Input: digits = "2"
Output: ["a","b","c"]

Constraints:
1 <= digits.length <= 4
digits[i] is a digit in the range ['2', '9'].
*/
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>

class Solution {
public:
    std::vector<std::string> res;
    std::string path = "";
    std::unordered_map<char, std::string> Number_Letter{
        {'2', "abc"},
        {'3', "def"},
        {'4', "ghi"},
        {'5', "jkl"},
        {'6', "mno"},
        {'7', "pqrs"},
        {'8', "tuv"},
        {'9', "wxyz"}
    };
    void dfs(std::string& digits, int index) {
        //1.终止条件
        if (index == static_cast<int>(digits.size())) {
            res.push_back(path);
            return;
        }
        //2.遍历当前数字对应的每一个字母
        std::string letters = Number_Letter[digits[index]];
        for (char c : letters) {
            path.push_back(c);
            dfs(digits, index + 1); //dfs递归
            path.pop_back(); //回退核心
        }
    }
    std::vector<std::string> letterCombinations(std::string digits) {
        dfs(digits, 0);
        return res;
    }
};