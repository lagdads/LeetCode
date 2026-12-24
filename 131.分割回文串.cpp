/*
 * @lc app=leetcode.cn id=131 lang=cpp
 * [131] 分割回文串 (Medium)
 * https://leetcode.cn/problems/palindrome-partitioning/description/
 *
 * 题意：给你一个字符串 s，请你将 s 分割成一些 子串，使每个子串都是 回文串 。返回 s 所有可能的分割方案。
 *
 * 示例：
 *   1. 输入：s = "aab" | 输出：[["a","a","b"],["aa","b"]]
 *   2. 输入：s = "a" | 输出：[["a"]]
 *
 * 数据范围：1 <= s.length <= 16；s 仅由小写英文字母组成
 *
 * 思路：先预处理回文区间 DP 表（或直接判回文），再用回溯 DFS 枚举所有合法切分方案。
 * 时间复杂度：O(n·2^n) 空间复杂度：O(n^2)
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
    vector<vector<string>> partition(string s) {
        
    }
};
// @lc code=end
