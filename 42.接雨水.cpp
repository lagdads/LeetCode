/*
 * @lc app=leetcode.cn id=42 lang=cpp
 * [42] 接雨水 (Hard)
 * https://leetcode.cn/problems/trapping-rain-water/description/
 *
 * 题意：给定 n 个非负整数表示每个宽度为 1 的柱子的高度图，计算按此排列的柱子，下雨之后能接多少雨水。
 *
 * 示例：
 *   1. 输入：height = [0,1,0,2,1,0,1,3,2,1,2,1] | 输出：6
 *   2. 输入：height = [4,2,0,3,2,5] | 输出：9
 *
 * 数据范围：n == height.length；1 <= n <= 2 * 10^4；0 <= height[i] <= 10^5。
 *
 * 思路：预处理每个位置左侧和右侧的最大高度数组，逐格累加 min(left[i], right[i]) - height[i]。
 * 时间复杂度：O(n) 空间复杂度：O(n)
 */

// @lc code=start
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

class Solution
{
public:
    int trap(const vector<int> &height)
    {
        int n = height.size();
        // 计算左右当前最高
        vector<int> left(height.size(), 0);
        left[0] = height[0];
        vector<int> right(height.size(), 0);
        right[n - 1] = height[n - 1];
        for (int i = 1; i < n; i++)
        {
            left[i] = max(left[i - 1], height[i]);
        }
        for (int i = n - 2; i >= 0; i--)
        {
            right[i] = max(right[i + 1], height[i]);
        }

        // 计算每格雨水
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            ans += max(0, min(left[i], right[i]) - height[i]);
        }
        return ans;
    }
};
// @lc code=end
