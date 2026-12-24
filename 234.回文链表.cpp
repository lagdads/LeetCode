/*
 * @lc app=leetcode.cn id=234 lang=cpp
 * [234] 回文链表 (Easy)
 * https://leetcode.cn/problems/palindrome-linked-list/description/
 *
 * 题意：给你一个单链表的头节点 head，请你判断该链表是否为回文链表。如果是，返回 true；否则，返回 false。
 *
 * 示例：
 *   1. 输入：head = [1,2,2,1] | 输出：true
 *   2. 输入：head = [1,2] | 输出：false
 *
 * 数据范围：链表中节点数目在范围 [1, 10^5] 内；0 <= Node.val <= 9。
 *
 * 思路：快慢指针定位中点，原地反转后半段链表后与前半段逐节点比较值是否相同。
 * 时间复杂度：O(n) 空间复杂度：O(1)
 */
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <string>
#include <cmath>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution
{
public:
    ListNode *reverseList(ListNode *head)
    {
        ListNode *curr, *next, *prev;
        prev = nullptr;
        if (head == nullptr)
        {
            return nullptr;
        }
        curr = head;
        next = curr->next;
        while (curr != nullptr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }

    bool isPalindrome(ListNode *head)
    {
        ListNode *end = head;
        ListNode *midpoint = head;
        while (end && end->next)
        {
            midpoint = midpoint->next;
            end = end->next->next;
        }
        ListNode *header2 = reverseList(midpoint);
        while (header2 && head)
        {
            if (head->val != header2->val)
            {
                return false;
            }
            head = head->next;
            header2 = header2->next;
        }
        return true;
    }
};
// @lc code=end
