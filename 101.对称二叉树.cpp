/*
 * @lc app=leetcode.cn id=101 lang=cpp
 * [101] 对称二叉树 (Easy)
 * https://leetcode.cn/problems/symmetric-tree/description/
 *
 * 题意：给你一个二叉树的根节点 root ， 检查它是否轴对称。
 *
 * 示例：
 *   1. 输入：root = [1,2,2,3,4,4,3] | 输出：true
 *   2. 输入：root = [1,2,2,null,3,null,3] | 输出：false
 *
 * 数据范围：树中节点数目在范围 [1, 1000] 内；-100 <= Node.val <= 100
 *
 * 思路：递归双指针同步对比左子树的左节点与右子树的右节点、左子树的右节点与右子树的左节点。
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

    bool check(TreeNode* right, TreeNode* left){
        if (!right && !left) return true;
        if (!right || !left) return false;
        
        return right->val == left->val && check(right->right, left->left) && check(right->left,left->right);
        
    };
    bool isSymmetric(TreeNode* root) {
       return check(root->right, root->left);
    };
};
// @lc code=end
