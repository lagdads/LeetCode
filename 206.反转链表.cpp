/*
 * @lc app=leetcode.cn id=206 lang=cpp
 * [206] 反转链表 (Easy)
 * https://leetcode.cn/problems/reverse-linked-list/description/
 *
 * 题意：给你单链表的头节点 head，请你反转链表，并返回反转后的链表。
 *
 * 示例：
 *   1. 输入：head = [1,2,3,4,5] | 输出：[5,4,3,2,1]
 *   2. 输入：head = [1,2] | 输出：[2,1]
 *   3. 输入：head = [] | 输出：[]
 *
 * 数据范围：链表中节点的数目范围是 [0, 5000]；-5000 <= Node.val <= 5000。
 *
 * 思路：迭代法维护 prev、curr、next 三个指针，逐节点将 curr->next 指向 prev 完成原地反转。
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
};
// @lc code=end
