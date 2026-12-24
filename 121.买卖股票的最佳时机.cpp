/*
 * @lc app=leetcode.cn id=121 lang=cpp
 * [121] 买卖股票的最佳时机 (Easy)
 * https://leetcode.cn/problems/best-time-to-buy-and-sell-stock/description/
 *
 * 题意：给定一个数组 prices ，它的第 i 个元素 prices[i] 表示一支给定股票第 i 天的价格。
 * 你只能选择 某一天 买入这只股票，并选择在 未来的某一个不同的日子 卖出该股票。设计一个算法来计算你所能获取的最大利润。
 * 返回你可以从这笔交易中获取的最大利润。如果你不能获取任何利润，返回 0 。
 *
 * 示例：
 *   1. 输入：[7,1,5,3,6,4] | 输出：5
 *   2. 输入：prices = [7,6,4,3,1] | 输出：0
 *
 * 数据范围：1；0
 *
 * 思路：一次遍历动态维护历史最低买入价 minPrice，并用当前价减去 minPrice 更新最大利润。
 * 时间复杂度：O(n) 空间复杂度：O(1)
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
    int maxProfit(vector<int>& prices) {
        
    }
};
// @lc code=end
