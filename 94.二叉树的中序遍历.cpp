/*
 * @lc app=leetcode.cn id=94 lang=cpp
 * [94] 二叉树的中序遍历 (Easy)
 * https://leetcode.cn/problems/binary-tree-inorder-traversal/description/
 *
 * 题意：给定一个二叉树的根节点 root，返回它的中序遍历。
 *
 * 示例：
 *   1. 输入：root = [1,null,2,3] | 输出：[1,3,2]
 *   2. 输入：root = [] | 输出：[]
 *   3. 输入：root = [1] | 输出：[1]
 *
 * 数据范围：树中节点数目在范围 [0, 100] 内；-100 <= Node.val <= 100。
 *
 * 思路：递归进行中序 DFS，将左子树、当前节点与右子树的结果数组依次通过 insert 拼接返回。
 * 时间复杂度：O(n^2)（最坏链状树频繁拼接） 空间复杂度：O(n)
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
        // 递归进行dfs遍历
    vector<int> inorderTraversal(TreeNode *root)
    {
        if (!root)
            return {};
        vector<int> curr = {root->val};
        auto left = inorderTraversal(root->left);
        auto right = inorderTraversal(root->right);

        curr.insert(curr.end(), right.begin(), right.end());
        left.insert(left.end(), curr.begin(), curr.end());

        return left;
    }
};
// @lc code=end
