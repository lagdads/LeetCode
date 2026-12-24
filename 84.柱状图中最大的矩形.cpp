/*
 * @lc app=leetcode.cn id=84 lang=cpp
 * [84] 柱状图中最大的矩形 (Hard)
 * https://leetcode.cn/problems/largest-rectangle-in-histogram/description/
 *
 * 题意：给定 n 个非负整数，用来表示柱状图中各个柱子的高度。每个柱子彼此相邻，且宽度为 1 。
 * 求在该柱状图中，能够勾勒出来的矩形的最大面积。
 *
 * 示例：
 *   1. 输入：heights = [2,1,5,6,2,3] | 输出：10
 *   2. 输入：heights = [2,4] | 输出：4
 *
 * 数据范围：1；0
 *
 * 思路：单调递增栈（可在首尾补 0 哨兵），当当前柱高小于栈顶时弹出并计算以栈顶为高的最大矩形面积。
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
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        
    }
};
// @lc code=end
