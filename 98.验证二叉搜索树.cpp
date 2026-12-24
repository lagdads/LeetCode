/*
 * @lc app=leetcode.cn id=98 lang=cpp
 * [98] 验证二叉搜索树 (Medium)
 * https://leetcode.cn/problems/validate-binary-search-tree/description/
 *
 * 题意：给你一个二叉树的根节点 root，判断其是否是一个有效的二叉搜索树。
 * 有效二叉搜索树定义：节点的左子树只包含严格小于当前节点的数；节点的右子树只包含严格大于当前节点的数；所有左子树和右子树自身必须也是二叉搜索树。
 *
 * 示例：
 *   1. 输入：root = [2,1,3] | 输出：true
 *   2. 输入：root = [5,1,4,null,null,3,6] | 输出：false
 *
 * 数据范围：树中节点数目范围在 [1, 10^4] 内；-2^31 <= Node.val <= 2^31 - 1。
 *
 * 思路：中序递归遍历并维护前驱值 pre（初始 LLONG_MIN），若当前节点值不大于 pre 则返回 false。
 * 时间复杂度：O(n) 空间复杂度：O(h)（h 为树高，最坏 O(n)）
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
class Solution
{
    long long pre = LLONG_MIN;

public:
    bool isValidBST(TreeNode *root)
    {

        if (!root)
            return true;
        // 先给pre赋值左边的节点
        if (!isValidBST(root->left))
        {
            return false;
        }
        // 检查是否中间节点节点小于左边的
        if (root->val <= pre)
            return false;
        pre = root->val;

        // 检查是否右边节点小于中间
        return isValidBST(root->right);
    };
};
// @lc code=end
