/*
 * @lc app=leetcode.cn id=226 lang=cpp
 * [226] 翻转二叉树 (Easy)
 * https://leetcode.cn/problems/invert-binary-tree/description/
 *
 * 题意：给你一棵二叉树的根节点 root，翻转这棵二叉树，并返回其根节点。
 *
 * 示例：
 *   1. 输入：root = [4,2,7,1,3,6,9] | 输出：[4,7,2,9,6,3,1]
 *   2. 输入：root = [2,1,3] | 输出：[2,3,1]
 *   3. 输入：root = [] | 输出：[]
 *
 * 数据范围：树中节点数目范围在 [0, 100] 内；-100 <= Node.val <= 100。
 *
 * 思路：先序递归交换当前节点的左右子树指针，再分别递归翻转左右子树。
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
public:
    TreeNode *invertTree(TreeNode *root)
    {
        if (!root)
            return nullptr;
        auto tmp = root->left;
        root->left = root->right;
        root->right = tmp;

        invertTree(root->right);
        invertTree(root->left);

        return root;
    }
};
// @lc code=end
