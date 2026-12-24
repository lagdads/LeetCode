/*
 * @lc app=leetcode.cn id=74 lang=cpp
 * [74] 搜索二维矩阵 (Medium)
 * https://leetcode.cn/problems/search-a-2d-matrix/description/
 *
 * 题意：给你一个满足下述两条属性的 m x n 整数矩阵：
 * 每行中的整数从左到右按非严格递增顺序排列。
 * 每行的第一个整数大于前一行的最后一个整数。
 * 给你一个整数 target ，如果 target 在矩阵中，返回 true ；否则，返回 false 。
 * 你必须编写一个时间复杂度为 O(log(m * n)) 的解决方案。
 *
 * 示例：
 *   1. 输入：matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 3 | 输出：true
 *   2. 输入：matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 13 | 输出：false
 *
 * 数据范围：m == matrix.length；n == matrix[i].length；1 <= m, n <= 100；-10^4 <= matrix[i][j], target <= 10^4
 *
 * 思路：将 m×n 矩阵视为长度为 m·n 的一维有序数组，直接二分查找并用整除和取模换算行列。
 * 时间复杂度：O(log(mn)) 空间复杂度：O(1)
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
