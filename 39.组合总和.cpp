/*
 * @lc app=leetcode.cn id=39 lang=cpp
 * [39] 组合总和 (Medium)
 * https://leetcode.cn/problems/combination-sum/description/
 *
 * 题意：给你一个 无重复元素 的整数数组 candidates 和一个目标整数 target ，找出 candidates 中可以使数字和为目标数 target 的 所有 不同组合 ，并以列表形式返回。你可以按 任意顺序 返回这些组合。
 * candidates 中的 同一个 数字可以 无限制重复被选取 。如果至少一个数字的被选数量不同，则两种组合是不同的。
 * 对于给定的输入，保证和为 target 的不同组合数少于 150 个。
 *
 * 示例：
 *   1. 输入：candidates = [2,3,6,7], target = 7 | 输出：[[2,2,3],[7]]
 *   2. 输入：candidates = [2,3,5], target = 8 | 输出：[[2,2,2,2],[2,3,3],[3,5]]
 *   3. 输入：candidates = [2], target = 1 | 输出：[]
 *
 * 数据范围：1 <= candidates.length <= 30；2 <= candidates[i] <= 40；candidates 的所有元素 互不相同；1 <= target <= 40
 *
 * 思路：回溯搜索组合，允许重复选当前元素时下一层仍从 i 开始，并可通过排序提前剪枝。
 * 时间复杂度：O(S)（S 为可行解长度之和） 空间复杂度：O(target / min(candidates))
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
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        
    }
};
// @lc code=end
