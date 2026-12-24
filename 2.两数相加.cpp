/*
 * @lc app=leetcode.cn id=2 lang=cpp
 * [2] 两数相加 (Medium)
 * https://leetcode.cn/problems/add-two-numbers/description/
 *
 * 题意：给你两个非空的链表，表示两个非负的整数。它们每位数字都是按照逆序的方式存储的，并且每个节点只能存储一位数字。
 * 请你将两个数相加，并以相同形式返回一个表示和的链表。你可以假设除了数字 0 之外，这两个数都不会以 0 开头。
 *
 * 示例：
 *   1. 输入：l1 = [2,4,3], l2 = [5,6,4] | 输出：[7,0,8]
 *   2. 输入：l1 = [0], l2 = [0] | 输出：[0]
 *   3. 输入：l1 = [9,9,9,9,9,9,9], l2 = [9,9,9,9] | 输出：[8,9,9,9,0,0,0,1]
 *
 * 数据范围：每个链表中的节点数在范围 [1, 100] 内；0 <= Node.val <= 9；列表表示的数字不含前导零。
 *
 * 思路：使用哑节点模拟竖式逐位相加，维护进位 flag，遍历完两链表后若仍有进位则补一个值为 1 的节点。
 * 时间复杂度：O(max(m, n)) 空间复杂度：O(1)（不计返回链表）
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
    // 直接使用笔算加法的思路，若大于10则进位
    ListNode *addTwoNumbers(ListNode *l1, ListNode *l2)
    {
        ListNode result{};
        ListNode *curr = &result;
        int flag = 0;
        int num1, num2;
        while (l1 || l2)
        {
            num1 = l1 ? l1->val : 0;
            num2 = l2 ? l2->val : 0;
            if (num1 + num2 + flag >= 10)
            {
                curr->next = new ListNode(num1 + num2 + flag - 10);
                curr = curr->next;
                flag = 1;
            }
            else
            {
                curr->next = new ListNode(num1 + num2 + flag);
                curr = curr->next;
                flag = 0;
            }
            l1 = l1 ? l1->next : l1;
            l2 = l2 ? l2->next : l2;
        }
        if (flag)
        {
            curr->next = new ListNode(1);
        }
        return result.next;
    }
};
// @lc code=end
