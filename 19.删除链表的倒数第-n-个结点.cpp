/*
 * @lc app=leetcode.cn id=19 lang=cpp
 * [19] 删除链表的倒数第 N 个结点 (Medium)
 * https://leetcode.cn/problems/remove-nth-node-from-end-of-list/description/
 *
 * 题意：给你一个链表，删除链表的倒数第 n 个结点，并且返回链表的头结点。
 *
 * 示例：
 *   1. 输入：head = [1,2,3,4,5], n = 2 | 输出：[1,2,3,5]
 *   2. 输入：head = [1], n = 1 | 输出：[]
 *   3. 输入：head = [1,2], n = 1 | 输出：[1]
 *
 * 数据范围：链表中结点的数目为 sz；1 <= sz <= 30；0 <= Node.val <= 100；1 <= n <= sz
 *
 * 思路：使用哑节点配合快慢双指针，快指针先走 n+1 步后同步移动，最后删除慢指针的下一节点。
 * 时间复杂度：O(L) 空间复杂度：O(1)
 */
#include <algorithm>
#include <cmath>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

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
 class Solution {
    public:
        ListNode* removeNthFromEnd(ListNode* head, int n) {
            ListNode dummy(0, head);
            ListNode *fast = &dummy, *slow = &dummy;
    
            for (int i = 0; i < n; i++) {
                fast = fast->next;
            }
            while (fast->next) {
                fast = fast->next;
                slow = slow->next;
            }
            slow->next = slow->next->next;
            return dummy.next;
        }
    };
// @lc code=end
