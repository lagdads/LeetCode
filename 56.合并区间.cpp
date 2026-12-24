/*
 * @lc app=leetcode.cn id=56 lang=cpp
 * [56] 合并区间 (Medium)
 * https://leetcode.cn/problems/merge-intervals/description/
 *
 * 题意：以数组 intervals 表示若干个区间的集合，其中单个区间为 intervals[i] = [starti, endi]。
 * 请你合并所有重叠的区间，并返回一个不重叠的区间数组，该数组需恰好覆盖输入中的所有区间。
 *
 * 示例：
 *   1. 输入：intervals = [[1,3],[2,6],[8,10],[15,18]] | 输出：[[1,6],[8,10],[15,18]]
 *   2. 输入：intervals = [[1,4],[4,5]] | 输出：[[1,5]]
 *   3. 输入：intervals = [[4,7],[1,4]] | 输出：[[1,7]]
 *
 * 数据范围：1 <= intervals.length <= 10^4；intervals[i].length == 2；0 <= starti <= endi <= 10^4。
 *
 * 思路：按区间起点升序排序后线性扫描，若当前起点不大于已合并右端 range 则合并更新右端，否则开启新区间。
 * 时间复杂度：O(n log n) 空间复杂度：O(log n)（排序栈空间，不计返回值）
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
    vector<vector<int>> merge(vector<vector<int>> &intervals)
    {
        vector<vector<int>> ans;
        int range = 0;
        int n = intervals.size();

        // 按起点排序，便于线性扫描合并
        sort(intervals.begin(), intervals.end(), [](auto const &a, auto const &b)
             { return a[0] < b[0]; });
        int i;
        ans.push_back(intervals[0]); // 初始化合并结果
        range = ans[0][1];           // 当前合并段的右端
        for (i = 1; i < n; i++)
        {
            if (intervals[i][0] <= range)
            {
                // 有重叠：更新当前合并段的右端
                ans.back()[1] = max(intervals[i][1], ans.back()[1]);
                range = ans.back()[1];
                continue;
            }
            // 无重叠：开启新的合并段
            ans.push_back(intervals[i]);
            range = max(intervals[i][1], range);
        }
        return ans;
    }
};
// @lc code=end
