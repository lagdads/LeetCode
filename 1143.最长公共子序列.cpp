/*
 * @lc app=leetcode.cn id=1143 lang=cpp
 * [1143] 最长公共子序列 (Medium)
 * https://leetcode.cn/problems/longest-common-subsequence/description/
 *
 * 题意：给定两个字符串 text1 和 text2，返回这两个字符串的最长 公共子序列 的长度。如果不存在 公共子序列 ，返回 0 。
 * 一个字符串的 子序列 是指这样一个新的字符串：它是由原字符串在不改变字符的相对顺序的情况下删除某些字符（也可以不删除任何字符）后组成的新字符串。
 * 例如，"ace" 是 "abcde" 的子序列，但 "aec" 不是 "abcde" 的子序列。
 * 两个字符串的 公共子序列 是这两个字符串所共同拥有的子序列。
 *
 * 示例：
 *   1. 输入：text1 = "abcde", text2 = "ace" | 输出：3
 *   2. 输入：text1 = "abc", text2 = "abc" | 输出：3
 *   3. 输入：text1 = "abc", text2 = "def" | 输出：0
 *
 * 数据范围：1；text1 和 text2 仅由小写英文字符组成
 *
 * 思路：二维动态规划，字符相等时 dp[i][j] = dp[i-1][j-1] + 1，否则取 max(dp[i-1][j], dp[i][j-1])。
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
    int longestCommonSubsequence(string text1, string text2) {
        
    }
};
// @lc code=end
