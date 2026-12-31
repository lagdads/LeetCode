/*
 * @lc app=leetcode.cn id=64 lang=cpp
 * [64] 最小路径和 (Medium)
 * https://leetcode.cn/problems/minimum-path-sum/description/
 *
 * 题意：给定一个包含非负整数的 m x n 网格 grid ，请找出一条从左上角到右下角的路径，使得路径上的数字总和为最小。
 * 说明：每次只能向下或者向右移动一步。
 *
 * 示例：
 *   1. 输入：grid = [[1,3,1],[1,5,1],[4,2,1]] | 输出：7
 *   2. 输入：grid = [[1,2,3],[4,5,6]] | 输出：12
 *
 * 数据范围：m == grid.length；n == grid[i].length；1 <= m, n <= 200；0 <= grid[i][j] <= 200
 *
 * 思路：二维动态规划，dp[i][j] = grid[i][j] + min(dp[i-1][j], dp[i][j-1])，边界行/列只能单向累加。
 * 时间复杂度：O(mn) 空间复杂度：O(mn)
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
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp = vector(m,vector(n,INT_MAX));
        
        dp[0][0] = grid[0][0];
        // 初始化左、上第一行
        for (int i = 1; i < n; i++){
            dp[0][i] = grid[0][i] + dp[0][i-1];
        }
        for (int i = 1; i < m; i++){
            dp[i][0] = grid[i][0] + dp[i-1][0];
        }
        
        for (int i = 1; i < m; i++){
            for (int j = 1; j< n; j++){
                dp[i][j] = min(dp[i][j], min(dp[i-1][j] + grid[i][j], dp[i][j-1]+ grid[i][j]));
            }
        }
        
        return dp[m-1][n-1];
           
    }
};
// @lc code=end
