// * 43 Multiply Strings

/*
Given two non-negative integers num1 and num2 represented as strings, return the product of num1 and num2, also represented as a string.
Note: You must not use any built-in BigInteger library or convert the inputs to integer directly.

Example 1:
Input: num1 = "2", num2 = "3"
Output: "6"
Example 2:
Input: num1 = "123", num2 = "456"
Output: "56088"

Constraints:
1 <= num1.length, num2.length <= 200
num1 and num2 consist of digits only.
Both num1 and num2 do not contain any leading zero, except the number 0 itself.
*/

// * 字符到数字的转化: 48

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

// ? 很自然往链表的两数之和想

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;
        int carry = 0;
        while (l1 || l2 || carry)   //l1非空或l2非空或进位carry还有值, 就不能结束循环
        {
            int x = l1 ? l1->val : 0;
            int y = l2 ? l2->val : 0;
            int sum = x + y + carry;
            carry = sum / 10;
            tail->next = new ListNode(sum % 10);
            tail = tail->next;

            if (l1 != nullptr) l1 = l1->next;
            if (l2 != nullptr) l2 = l2->next;
        }
        ListNode* head = dummy->next;
        delete dummy;
        return head;
    }
    
    std::vector<ListNode*> multiTwoNumbers(ListNode* l1, ListNode* l2) {
        //外层用vector来装单链表组, 用Two_Sum函数迭代处理得到最终结果
        std::vector<ListNode*> Temp_listvec;
        int carry = 0;
        //对于l2的每一位, l1非空或进位carry还有值, 就不能结束循环
        int l2_count = 0;
        
        while (l2) {
            ListNode* temp_l1 = l1; // ? 为新增
            ListNode* dummy = new ListNode(0);
            ListNode* tail = dummy;
            while (temp_l1 || carry)
            {
                int x = l2->val;
                int y = (temp_l1) ? temp_l1->val : 0; //carry可能在最后的时候非0, 此时y需要为0
                int multi = x * y + carry;
                carry = multi / 10;
                tail->next = new ListNode(multi % 10);
                tail = tail->next;
                
                if (temp_l1 != nullptr) temp_l1 = temp_l1->next;   //此处同理上, 防止为空时访问出错
            }

            // ? 找到问题所在为用完l1后没有重置, 导致l1和carry在l2的第二位数上同时为空, 直接不进入后续运算了
            // ? 因此需要创建一个l1链表的拷贝来存储l1的最初状态

            ListNode* head = dummy->next;
            delete dummy;
            //对于l2个位不动, 十位向后平移一位, 以此类推, 因此再给l2加一个计数器
            for (int i = 0; i < l2_count; ++i) {
                ListNode* move = new ListNode(0);
                move->next = head;
                head = move;
            }
            Temp_listvec.push_back(head);
            ++l2_count;
            l2 = l2->next;
        }

        return Temp_listvec;
    }

    ListNode* reverse_str(std::string num) {
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;
        reverse(num.begin(), num.end());
        for (auto& c : num) {
            tail->next = new ListNode(static_cast<int>(c) - 48);
            tail = tail->next;
        }
        ListNode* head = dummy->next;
        delete dummy;

        return head;
    }

    std::string res_handle(ListNode* res_list) {
        std::string res_str;
        int flag = 0;
        //该flag用于判断是否遇到过非0整数
        //0: 没遇到过, 遇见0就delete
        //1: 遇到过, 不delete
        while (res_list) {
            res_str += static_cast<char>(res_list->val + 48);
            res_list = res_list->next;
        }
        reverse(res_str.begin(), res_str.end());
        for (auto it = res_str.begin(); it != res_str.end(); ) {
            if (*it == '0' && flag == 0) {
                it = res_str.erase(it);
            }
            else {
                flag = 1;
                ++it;
            }
        }
        // ? 从结果处理下手: 对字符串开头的0进行清空, 直至遇到最后一个0或者第一个非0数字
        
        return (res_str != "") ? res_str : "0";
    }

    //main
    std::string multiply(std::string num1, std::string num2) {
        //1. string逆序转成单链表
        ListNode* nums1 = reverse_str(num1);
        ListNode* nums2 = reverse_str(num2);

        //2. 做乘法得到相加的链表vec
        std::vector<ListNode*> Temp_listvec = multiTwoNumbers(nums1, nums2);

        //3. 利用两数之和函数做sum
        ListNode* Sum = nullptr;
        for (auto& c : Temp_listvec) {
            Sum = addTwoNumbers(Sum, c);
        }

        // ? debug1： 123x456输出结果为738? 似乎是addTwoNumbers没有生效
        // ? 尝试打印一下Temp_listvec

        // //for (auto& c : Temp_listvec) {
        // //    while (c) {
        // //        std::cout << c->val << "->";
        // //        c = c->next;
        // //    }
        // //    std::cout << std::endl;
        // //}

        // ? 结果显示为没有生成第二个和第三个数

        //4. 结果处理
        return res_handle(Sum);

        // ? debug2: 对于9133x0会输出0000
        // ? 尝试l1和l2换位?： 没意义
        // ? 从结果处理下手: 对字符串开头的0进行清空, 直至遇到最后一个0或者第一个非0数字
    }
};


int main() {
    Solution Solution_Muti;
    std::string a = "123", b = "456";
    Solution_Muti.multiply(a, b);

}