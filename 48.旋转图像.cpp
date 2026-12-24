/*
 * @lc app=leetcode.cn id=48 lang=cpp
 * [48] 旋转图像 (Medium)
 * https://leetcode.cn/problems/rotate-image/description/
 *
 * 题意：给定一个 n × n 的二维矩阵 matrix 表示一个图像。请你将图像顺时针旋转 90 度。
 * 你必须在 原地 旋转图像，这意味着你需要直接修改输入的二维矩阵。请不要 使用另一个矩阵来旋转图像。
 *
 * 示例：
 *   1. 输入：matrix = [[1,2,3],[4,5,6],[7,8,9]] | 输出：[[7,4,1],[8,5,2],[9,6,3]]
 *   2. 输入：matrix = [[5,1,9,11],[2,4,8,10],[13,3,6,7],[15,14,12,16]] | 输出：[[15,13,2,5],[14,3,4,1],[12,6,8,9],[16,7,10,11]]
 *
 * 数据范围：n == matrix.length == matrix[i].length；1 <= n <= 20；-1000 <= matrix[i][j] <= 1000
 *
 * 思路：先按主对角线原地转置矩阵，再对每一行执行左右反转即可完成顺时针 90 度旋转。
 * 时间复杂度：O(n^2) 空间复杂度：O(1)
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
    void rotate(vector<vector<int>>& matrix) {
        
    }
};
// @lc code=end
