/*
 * @lc app=leetcode.cn id=124 lang=cpp
 * [124] 二叉树中的最大路径和 (Hard)
 * https://leetcode.cn/problems/binary-tree-maximum-path-sum/description/
 *
 * 题意：二叉树中的 路径 被定义为一条节点序列，序列中每对相邻节点之间都存在一条边。同一个节点在一条路径序列中 至多出现一次 。该路径 至少包含一个 节点，且不一定经过根节点。
 * 路径和 是路径中各节点值的总和。
 * 给你一个二叉树的根节点 root ，返回其 最大路径和 。
 *
 * 示例：
 *   1. 输入：root = [1,2,3] | 输出：6
 *   2. 输入：root = [-10,9,20,null,null,15,7] | 输出：42
 *
 * 数据范围：树中节点数目范围是 [1, 3 * 10^4]；-1000 <= Node.val <= 1000
 *
 * 思路：后序 DFS 返回节点对父节点的最大单边贡献（负值截断为 0），同时用左+根+右更新全局最大路径和。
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
    int maxPathSum(TreeNode* root) {
        
    }
};
// @lc code=end
