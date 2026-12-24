/*
 * @lc app=leetcode.cn id=148 lang=cpp
 * [148] 排序链表 (Medium)
 * https://leetcode.cn/problems/sort-list/description/
 *
 * 题意：给你链表的头结点 head ，请将其按 升序 排列并返回 排序后的链表 。
 *
 * 示例：
 *   1. 输入：head = [4,2,1,3] | 输出：[1,2,3,4]
 *   2. 输入：head = [-1,5,3,4,0] | 输出：[-1,0,3,4,5]
 *   3. 输入：head = [] | 输出：[]
 *
 * 数据范围：链表中节点的数目在范围 [0, 5 * 10^4] 内；-10^5 <= Node.val <= 10^5
 *
 * 思路：自顶向下（或自底向上）归并排序，快慢指针找中点断开链表，递归排序后合并两个有序链表。
 * 时间复杂度：O(n log n) 空间复杂度：O(log n)（递归栈）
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
    ListNode* sortList(ListNode* head) {
        
    }
};
// @lc code=end
