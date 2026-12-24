/*
 * @lc app=leetcode.cn id=279 lang=cpp
 * [279] 完全平方数 (Medium)
 * https://leetcode.cn/problems/perfect-squares/description/
 *
 * 题意：给你一个整数 n，返回和为 n 的完全平方数的最少数量。
 * 完全平方数是一个整数，其值等于另一个整数的平方；例如 1、4、9 和 16 都是完全平方数，而 3 和 11 不是。
 *
 * 示例：
 *   1. 输入：n = 12 | 输出：3
 *   2. 输入：n = 13 | 输出：2
 *
 * 数据范围：1 <= n <= 10^4。
 *
 * 思路：完全背包动态规划，外层枚举平方数 x = i^2，内层正序转移 dp[j] = min(dp[j], dp[j - x] + 1)。
 * 时间复杂度：O(n√n) 空间复杂度：O(n)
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
    int numSquares(int n)
    {
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i * i <= n; i++)
        {
            int x = i * i;
            for (int j = x; j <= n; j++)
            {
                dp[j] = min(dp[j], dp[j - x] + 1);
            }
        }
        return dp[n];
    }
};
// @lc code=end
