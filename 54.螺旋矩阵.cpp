/*
 * @lc app=leetcode.cn id=54 lang=cpp
 * [54] 螺旋矩阵 (Medium)
 * https://leetcode.cn/problems/spiral-matrix/description/
 *
 * 题意：给你一个 m 行 n 列的矩阵 matrix ，请按照 顺时针螺旋顺序 ，返回矩阵中的所有元素。
 *
 * 示例：
 *   1. 输入：matrix = [[1,2,3],[4,5,6],[7,8,9]] | 输出：[1,2,3,6,9,8,7,4,5]
 *   2. 输入：matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]] | 输出：[1,2,3,4,8,12,11,10,9,5,6,7]
 *
 * 数据范围：m == matrix.length；n == matrix[i].length；1；-100
 *
 * 思路：维护上下左右四个边界，按右、下、左、上顺序逐层遍历并收缩边界，直至边界交错。
 * 时间复杂度：O(mn) 空间复杂度：O(1)（不计返回数组）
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
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        
    }
};
// @lc code=end
