/*
 * @lc app=leetcode.cn id=230 lang=cpp
 * [230] 二叉搜索树中第 K 小的元素 (Medium)
 * https://leetcode.cn/problems/kth-smallest-element-in-a-bst/description/
 *
 * 题意：给定一个二叉搜索树的根节点 root ，和一个整数 k ，请你设计一个算法查找其中第 k 小的元素（k 从 1 开始计数）。
 *
 * 示例：
 *   1. 输入：root = [3,1,4,null,2], k = 1 | 输出：1
 *   2. 输入：root = [5,3,6,2,4,null,null,1], k = 3 | 输出：3
 *
 * 数据范围：树中的节点数为 n ；1 <= k <= n <= 10^4；0 <= Node.val <= 10^4
 *
 * 思路：二叉搜索树中序遍历得到递增序列，计数到第 k 个节点时直接返回其值。
 * 时间复杂度：O(h + k) 空间复杂度：O(h)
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
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        
    }
};
// @lc code=end
