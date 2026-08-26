// * 12. Valid Parentheses

/*
Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid.
An input string is valid if:
Open brackets must be closed by the same type of brackets.
Open brackets must be closed in the correct order.
Every close bracket has a corresponding open bracket of the same type.

Example 1:
Input: s = "()"
Output: true
Example 2:
Input: s = "()[]{}"
Output: true
Example 3:
Input: s = "(]"
Output: false
Example 4:
Input: s = "([])"
Output: true
Example 5:
Input: s = "([)]"
Output: false

Constraints:
1 <= s.length <= 104
s consists of parentheses only '()[]{}'
*/
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
#include <stack>

class Solution {
public:
    bool isValid(std::string s) {
        int n = s.size();
        if (n % 2 != 0) {
            return false;
        }
        std::unordered_map<char, char> pairs{
            //key->value
            {')', '('},
            {']', '['},
            {'}', '{'}
        };
        std::stack<char> stk;
        for (auto& c : s) {
            if (pairs.count(c)) { //pairs.count(c), count(key)
                //即此处表示的是遇到右括号的处理方式
                if (stk.empty() || stk.top() != pairs[c]) {
                    return false;
                }
                else {
                    stk.pop(); //stack.top out
                }
            }
            else {
                stk.push(c); //遇到左括号, 压栈
            }
        }
        return stk.empty();
    }
};