/*
 * @lc app=leetcode.cn id=200 lang=cpp
 * [200] 岛屿数量 (Medium)
 * https://leetcode.cn/problems/number-of-islands/description/
 *
 * 题意：给你一个由 '1'（陆地）和 '0'（水）组成的二维网格，请你计算网格中岛屿的数量。
 * 岛屿总是被水包围，并且每座岛屿只能由水平方向和/或竖直方向上相邻的陆地连接形成。你可以假设该网格的四条边均被水包围。
 *
 * 示例：
 *   1. 输入：grid = [['1','1','1','1','0'],['1','1','0','1','0'],['1','1','0','0','0'],['0','0','0','0','0']] | 输出：1
 *   2. 输入：grid = [['1','1','0','0','0'],['1','1','0','0','0'],['0','0','1','0','0'],['0','0','0','1','1']] | 输出：3
 *
 * 数据范围：m == grid.length；n == grid[i].length；1 <= m, n <= 300；grid[i][j] 的值为 '0' 或 '1'。
 *
 * 思路：遍历网格，每遇到未访问的陆地 '1' 计数加一并用 DFS 将连通陆地原地置为 '0' 标记已访问。
 * 时间复杂度：O(mn) 空间复杂度：O(mn)（最坏递归栈）
 */
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <string>
#include <cmath>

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
class Solution
{
public:
    void dfs(vector<vector<char>> &grid, int i, int j)
    {
        int n = grid.size(), m = grid[0].size();
        if (i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == '0')
            return;

        grid[i][j] = '0'; // 标记为已访问
        dfs(grid, i + 1, j);
        dfs(grid, i - 1, j);
        dfs(grid, i, j + 1);
        dfs(grid, i, j - 1);
    }

    int numIslands(vector<vector<char>> &grid)
    {
        if (grid.empty())
            return 0;
        int n = grid.size(), m = grid[0].size();
        int counter = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (grid[i][j] == '1')
                {
                    counter++;
                    dfs(grid, i, j);
                }
            }
        }
        return counter;
    }
}; // @lc code=end
