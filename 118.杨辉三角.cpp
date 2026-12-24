/*
 * @lc app=leetcode.cn id=118 lang=cpp
 * [118] 杨辉三角 (Easy)
 * https://leetcode.cn/problems/pascals-triangle/description/
 *
 * 题意：给定一个非负整数 numRows。
 * 返回「杨辉三角」的前 numRows 行。
 * 在「杨辉三角」中，每个数是它左上方和右上方的数的和。
 *
 * 示例：
 *   1. 输入：numRows = 5 | 输出：[[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]
 *   2. 输入：numRows = 1 | 输出：[[1]]
 *
 * 数据范围：1 <= numRows <= 30
 *
 * 思路：逐行构造二维数组，每行首尾置 1，中间元素等于上一行相邻两元素之和。
 * 时间复杂度：O(numRows^2) 空间复杂度：O(1)（不计返回数组）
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
    vector<vector<int>> generate(int numRows) {
        
    }
};
// @lc code=end
