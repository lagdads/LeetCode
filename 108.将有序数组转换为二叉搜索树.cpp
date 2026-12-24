/*
 * @lc app=leetcode.cn id=108 lang=cpp
 * [108] 将有序数组转换为二叉搜索树 (Easy)
 * https://leetcode.cn/problems/convert-sorted-array-to-binary-search-tree/description/
 *
 * 题意：给你一个整数数组 nums ，其中元素已经按 升序 排列，请你将其转换为一棵 平衡 二叉搜索树。
 *
 * 示例：
 *   1. 输入：nums = [-10,-3,0,5,9] | 输出：[0,-3,9,-10,null,5]
 *   2. 输入：nums = [1,3] | 输出：[3,1]
 *
 * 数据范围：1 <= nums.length <= 10^4；-10^4 <= nums[i] <= 10^4；nums 按 严格递增 顺序排列
 *
 * 思路：每次选取有序数组区间中点作为根节点，递归构造左半部分为左子树、右半部分为右子树。
 * 时间复杂度：O(n) 空间复杂度：O(log n)（递归栈）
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
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        
    }
};
// @lc code=end
