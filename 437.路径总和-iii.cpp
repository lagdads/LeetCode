/*
 * @lc app=leetcode.cn id=437 lang=cpp
 * [437] 路径总和 III (Medium)
 * https://leetcode.cn/problems/path-sum-iii/description/
 *
 * 题意：给定一个二叉树的根节点 root ，和一个整数 targetSum ，求该二叉树里节点值之和等于 targetSum 的 路径 的数目。
 * 路径 不一定从根节点开始，也不一定在叶子节点结束，但是路径方向必须是向下的（只能从父节点到子节点）。
 *
 * 示例：
 *   1. 输入：root = [10,5,-3,3,2,null,11,3,-2,null,1], targetSum = 8 | 输出：3
 *   2. 输入：root = [5,4,8,11,null,13,4,7,2,null,null,5,1], targetSum = 22 | 输出：3
 *
 * 数据范围：二叉树的节点个数的范围是 [0,1000]；-10^9 <= Node.val <= 10^9；-1000 <= targetSum <= 1000
 *
 * 思路：DFS 配合前缀和哈希表，记录根到当前路径的前缀和频次，累加 count[curr - targetSum] 并在回溯时减一。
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
    int pathSum(TreeNode* root, int targetSum) {
        
    }
};
// @lc code=end
