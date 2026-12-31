/*
 * @lc app=leetcode.cn id=322 lang=cpp
 * [322] 零钱兑换 (Medium)
 * https://leetcode.cn/problems/coin-change/description/
 *
 * 题意：给你一个整数数组 coins ，表示不同面额的硬币；以及一个整数 amount，表示总金额。
 * 计算并返回可以凑成总金额所需的 最少 的硬币个数。如果没有任何一种硬币组合能组成总金额，返回 -1 。
 * 你可以认为每种硬币的数量是无限的。
 *
 * 示例：
 *   1. 输入：coins = [1, 2, 5], amount = 11 | 输出：3
 *   2. 输入：coins = [2], amount = 3 | 输出：-1
 *   3. 输入：coins = [1], amount = 0 | 输出：0
 *
 * 数据范围：1 <= coins.length <= 12；1 <= coins[i] <= 2^31 - 1；0 <= amount <= 10^4
 *
 * 思路：完全背包动态规划，dp[j] 表示凑出金额 j 的最少硬币数，初始化为大值并转移 dp[j] = min(dp[j], dp[j-c] + 1)。
 * 时间复杂度：O(n·amount) 空间复杂度：O(amount)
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
        int coinChange(vector<int>& coins, int amount) {
            int Max = amount + 1;
            vector<int> dp(amount + 1, Max);
            dp[0] = 0;
            for (int i = 1; i <= amount; ++i) {
                for (int j = 0; j < (int)coins.size(); ++j) {
                    if (coins[j] <= i) {
                        dp[i] = min(dp[i], dp[i - coins[j]] + 1);
                    }
                }
            }
            return dp[amount] > amount ? -1 : dp[amount];
        }
    };

// @lc code=end
