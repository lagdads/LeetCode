/*
 * @lc app=leetcode.cn id=23 lang=cpp
 * [23] 合并 K 个升序链表 (Hard)
 * https://leetcode.cn/problems/merge-k-sorted-lists/description/
 *
 * 题意：给你一个链表数组，每个链表都已经按升序排列。
 * 请你将所有链表合并到一个升序链表中，返回合并后的链表。
 *
 * 示例：
 *   1. 输入：lists = [[1,4,5],[1,3,4],[2,6]] | 输出：[1,1,2,3,4,4,5,6]
 *   2. 输入：lists = [] | 输出：[]
 *   3. 输入：lists = [[]] | 输出：[]
 *
 * 数据范围：k == lists.length；0 <= k <= 10^4；0 <= lists[i].length <= 500；-10^4 <= lists[i][j] <= 10^4；lists[i] 按 升序 排列；lists[i].length 的总和不超过 10^4
 *
 * 思路：使用小顶堆维护 k 条链表的当前头节点，每次弹出最小节点拼接到结果链表并将后继入堆。
 * 时间复杂度：O(N log k) 空间复杂度：O(k)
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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        
    }
};
// @lc code=end
