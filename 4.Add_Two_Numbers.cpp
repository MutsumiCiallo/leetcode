// * 4. Add Two Numbers
/*
You are given two non-empty linked lists representing two non-negative integers.
The digits are stored in reverse order, and each of their nodes contains a single digit. Add the two numbers and return the sum as a linked list.
You may assume the two numbers do not contain any leading zero, except the number 0 itself.

Example 1:
Input: l1 = [2,4,3], l2 = [5,6,4]
Output: [7,0,8]
Explanation: 342 + 465 = 807.
Example 2:
Input: l1 = [0], l2 = [0]
Output: [0]
Example 3:
Input: l1 = [9,9,9,9,9,9,9], l2 = [9,9,9,9]
Output: [8,9,9,9,0,0,0,1]

Constraints:
The number of nodes in each linked list is in the range [1, 100].
0 <= Node.val <= 9
It is guaranteed that the list represents a number that does not have leading zeros.
*/

//Definition for singly-linked list.

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

/*

//此处为题目没读仔细, 以为该链表是正向存储数据的, 导致写了反转链表

// ? 单链表转化为数再相加, 显然不合题意

// ? 此处尝试写一个迭代法翻转单链表
// * 迭代法反转链表
ListNode* reverse_singly_linked_list(ListNode* head) {
    // * 三指针: prev -> curr -> next_temp
    ListNode* prev = nullptr;
    ListNode* curr = head;
    ListNode* next_temp = curr->next;
    while (curr) {  //curr非空, 即单链表未处理完
        next_temp = curr->next;
        curr->next = prev;
        //prev <- curr <- next_temp
        prev = curr;
        curr = next_temp;
    }
    return prev;
}

class Solution {
public:
    //You are given two non-empty linked lists -> 无需检查非空
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // ? 从十进制加法考虑显然要从个位数向前, 也就是从尾节点操作
        // ? 单向链表考虑reverse, 或者存入后进先出的数据结构中
        ListNode* r_l1 = reverse_singly_linked_list(l1), * r_l2 = reverse_singly_linked_list(l2);
        // //ListNode* res_temp;
        // * 此处未定义结果节点是错误的, 通常需要给个空头, 在结果删掉空头
        ListNode* res_temp = nullptr;
        int temp = 0;
        while (r_l1 != nullptr && r_l2 != nullptr) {
            int sum = (r_l1->val + r_l2->val + temp) % 10;
            temp = (r_l1->val + r_l2->val + temp) / 10;
            res_temp->val = sum;
            res_temp = res_temp->next;
            r_l1 = r_l1->next;
            r_l2 = r_l2->next;
        }
        if (r_l1 == nullptr && r_l2 != nullptr) res_temp->next = r_l2;
        if (r_l2 == nullptr && r_l1 != nullptr) res_temp->next = r_l1;
        return reverse_singly_linked_list(res_temp);

    }
};

* 作为错误留档

*/

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // * 关于结果节点的创建经典方法: dummy节点
        ListNode* dummy = new ListNode(0);  // * 创建节点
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
};


