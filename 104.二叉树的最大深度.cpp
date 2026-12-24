/*
 * @lc app=leetcode.cn id=104 lang=cpp
 * [104] 二叉树的最大深度 (Easy)
 * https://leetcode.cn/problems/maximum-depth-of-binary-tree/description/
 *
 * 题意：给定一个二叉树 root ，返回其最大深度。
 * 二叉树的 最大深度 是指从根节点到最远叶子节点的最长路径上的节点数。
 *
 * 示例：
 *   1. 输入：root = [3,9,20,null,null,15,7] | 输出：3
 *   2. 输入：root = [1,null,2] | 输出：2
 *
 * 数据范围：树中节点的数量在 [0, 10^4] 区间内；-100 <= Node.val <= 100
 *
 * 思路：后序递归计算左右子树最大深度，返回 1 + max(left, right)。
 * 时间复杂度：O(n) 空间复杂度：O(h)（h 为树高，最坏 O(n)）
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
    int maxDepth(TreeNode* root) {
        
    }
};
// @lc code=end
