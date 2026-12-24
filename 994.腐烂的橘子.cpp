/*
 * @lc app=leetcode.cn id=994 lang=cpp
 * [994] 腐烂的橘子 (Medium)
 * https://leetcode.cn/problems/rotting-oranges/description/
 *
 * 题意：在给定的 m x n 网格 grid 中，每个单元格可以有以下三个值之一：
 * 值 0 代表空单元格；
 * 值 1 代表新鲜橘子；
 * 值 2 代表腐烂的橘子。
 * 每分钟，腐烂的橘子 周围 4 个方向上相邻 的新鲜橘子都会腐烂。
 * 返回 直到单元格中没有新鲜橘子为止所必须经过的最小分钟数。如果不可能，返回 -1 。
 *
 * 示例：
 *   1. 输入：grid = [[2,1,1],[1,1,0],[0,1,1]] | 输出：4
 *   2. 输入：grid = [[2,1,1],[0,1,1],[1,0,1]] | 输出：-1
 *   3. 输入：grid = [[0,2]] | 输出：0
 *
 * 数据范围：m == grid.length；n == grid[i].length；1 <= m, n <= 10；grid[i][j] 仅为 0、1 或 2
 *
 * 思路：多源 BFS，将所有初始腐烂橘子同时入队，按层向四邻扩散感染新鲜橘子并统计轮数，最后检查是否仍有新鲜橘子。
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
    int orangesRotting(vector<vector<int>>& grid) {
        
    }
};
// @lc code=end
