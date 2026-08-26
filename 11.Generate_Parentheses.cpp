// * Generate Parentheses

/*
Given n pairs of parentheses, write a function to generate all combinations of well-formed parentheses.

Example 1:
Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]
Example 2:
Input: n = 1
Output: ["()"]

Constraints:
1 <= n <= 8
*/

#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
    std::vector<std::string> res;
    std::string path = "";
    void dfs(int n, int left_index, int right_index) {
        //1.终止条件, n表示最大的括号对数, left_index表示已使用的左括号数, right_index已使用的右括号数
        if (n == left_index && n == right_index) {
            res.push_back(path);
            return;
        }
        //2.处理当前index的所有遍历
        if (left_index == right_index) {
            //此时必定在后面加左括号
            path.push_back('(');
            dfs(n, left_index + 1, right_index);
            path.pop_back();
        }
        if (left_index > right_index) {
            //此时既可以加左括号, 也可以加右括号
            //3.1加左括号, 需要进一步判断是否<n
            if (left_index < n) {
                path.push_back('(');
                dfs(n, left_index + 1, right_index);
                path.pop_back();
            }
            path.push_back(')');
            dfs(n, left_index, right_index + 1);
            path.pop_back();
        }
    }
    
    std::vector<std::string> generateParenthesis(int n) {
        //外部内容, 如果solution需要多次调用, 一定要清空res, path
        res.clear();
        path.clear();
        dfs(n, 0, 0);
        return res;
    }
};