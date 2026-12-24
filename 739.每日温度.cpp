/*
 * @lc app=leetcode.cn id=739 lang=cpp
 * [739] 每日温度 (Medium)
 * https://leetcode.cn/problems/daily-temperatures/description/
 *
 * 题意：给定一个整数数组 temperatures ，表示每天的温度，返回一个数组 answer ，其中 answer[i] 是指对于第 i 天，下一个更高温度出现在几天后。如果气温在这之后都不会升高，请在该位置用 0 来代替。
 *
 * 示例：
 *   1. 输入：temperatures = [73,74,75,71,69,72,76,73] | 输出：[1,1,4,2,1,1,0,0]
 *   2. 输入：temperatures = [30,40,50,60] | 输出：[1,1,1,0]
 *   3. 输入：temperatures = [30,60,90] | 输出：[1,1,0]
 *
 * 数据范围：1 <= temperatures.length <= 10^5；30 <= temperatures[i] <= 100
 *
 * 思路：维护存储下标的单调递减栈，当当前温度高于栈顶温度时不断弹出并计算天数差。
 * 时间复杂度：O(n) 空间复杂度：O(n)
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
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        
    }
};
// @lc code=end
