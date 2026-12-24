/*
 * @lc app=leetcode.cn id=236 lang=cpp
 * [236] 二叉树的最近公共祖先 (Medium)
 * https://leetcode.cn/problems/lowest-common-ancestor-of-a-binary-tree/description/
 *
 * 题意：给定一个二叉树, 找到该树中两个指定节点的最近公共祖先。
 * 百度百科中最近公共祖先的定义为："对于有根树 T 的两个节点 p、q，最近公共祖先表示为一个节点 x，满足 x 是 p、q 的祖先且 x 的深度尽可能大（一个节点也可以是它自己的祖先）。"
 *
 * 示例：
 *   1. 输入：root = [3,5,1,6,2,0,8,null,null,7,4], p = 5, q = 1 | 输出：3
 *   2. 输入：root = [3,5,1,6,2,0,8,null,null,7,4], p = 5, q = 4 | 输出：5
 *   3. 输入：root = [1,2], p = 1, q = 2 | 输出：1
 *
 * 数据范围：树中节点数目在范围 [2, 10^5] 内；-10^9；所有 Node.val 互不相同 ；p != q；p 和 q 均存在于给定的二叉树中
 *
 * 思路：后序递归：若当前节点为空或等于 p/q 则返回，否则分别在左右子树查找；均非空说明当前即为最近公共祖先。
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
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
    }
};
// @lc code=end
