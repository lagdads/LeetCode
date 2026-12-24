/*
 * @lc app=leetcode.cn id=240 lang=cpp
 * [240] 搜索二维矩阵 II (Medium)
 * https://leetcode.cn/problems/search-a-2d-matrix-ii/description/
 *
 * 题意：编写一个高效的算法来搜索 m x n 矩阵 matrix 中的一个目标值 target 。该矩阵具有以下特性：
 * 每行的元素从左到右升序排列。
 * 每列的元素从上到下升序排列。
 *
 * 示例：
 *   1. 输入：matrix = [[1,4,7,11,15],[2,5,8,12,19],[3,6,9,16,22],[10,13,14,17,24],[18,21,23,26,30]], target = 5 | 输出：true
 *   2. 输入：matrix = [[1,4,7,11,15],[2,5,8,12,19],[3,6,9,16,22],[10,13,14,17,24],[18,21,23,26,30]], target = 20 | 输出：false
 *
 * 数据范围：m == matrix.length；n == matrix[i].length；1 <= n, m <= 300；-10^9 <= matrix[i][j] <= 10^9；每行的所有元素从左到右升序排列；每列的所有元素从上到下升序排列；-10^9 <= target <= 10^9
 *
 * 思路：从矩阵右上角出发，若当前值大于 target 则左移一列，小于则下移一行，直至找到或越界。
 * 时间复杂度：O(m + n) 空间复杂度：O(1)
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
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
    }
};
// @lc code=end
