/*
 * @lc app=leetcode.cn id=105 lang=cpp
 * [105] 从前序与中序遍历序列构造二叉树 (Medium)
 * https://leetcode.cn/problems/construct-binary-tree-from-preorder-and-inorder-traversal/description/
 *
 * 题意：给定两个整数数组 preorder 和 inorder ，其中 preorder 是二叉树的先序遍历， inorder 是同一棵树的中序遍历，请构造二叉树并返回其根节点。
 *
 * 示例：
 *   1. 输入：preorder = [3,9,20,15,7], inorder = [9,3,15,20,7] | 输出：[3,9,20,null,null,15,7]
 *   2. 输入：preorder = [-1], inorder = [-1] | 输出：[-1]
 *
 * 数据范围：1 <= preorder.length <= 3000；inorder.length == preorder.length；-3000 <= preorder[i], inorder[i] <= 3000；preorder 和 inorder 均 无重复 元素；inorder 均出现在 preorder；preorder 保证 为二叉树的前序遍历序列；inorder 保证 为二叉树的中序遍历序列
 *
 * 思路：用哈希表记录中序遍历值到下标的映射，前序首个元素确定根节点后递归划分左右子树。
 * 时间复杂度：O(n) 空间复杂度：O(n)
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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        
    }
};
// @lc code=end
