/*
 * @lc app=leetcode.cn id=199 lang=cpp
 * [199] 二叉树的右视图 (Medium)
 * https://leetcode.cn/problems/binary-tree-right-side-view/description/
 *
 * 题意：给定一个二叉树的 根节点 root，想象自己站在它的右侧，按照从顶部到底部的顺序，返回从右侧所能看到的节点值。
 *
 * 示例：
 *   1. 输入：root = [1,2,3,null,5,null,4] | 输出：[1,3,4]
 *   2. 输入：root = [1,2,3,4,null,null,null,5] | 输出：[1,3,4,5]
 *   3. 输入：root = [1,null,3] | 输出：[1,3]
 *   4. 输入：root = [] | 输出：[]
 *
 * 数据范围：二叉树的节点个数的范围是 [0,100]；-100 <= Node.val <= 100
 *
 * 思路：层序 BFS（或先右后左 DFS），记录每层最后一个访问的节点值（或每层首个到达的右优先节点）。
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
    vector<int> rightSideView(TreeNode* root) {
        
    }
};
// @lc code=end
