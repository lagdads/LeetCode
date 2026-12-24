/*
 * @lc app=leetcode.cn id=32 lang=cpp
 * [32] 最长有效括号 (Hard)
 * https://leetcode.cn/problems/longest-valid-parentheses/description/
 *
 * 题意：给你一个只包含 '(' 和 ')' 的字符串，找出最长有效（格式正确且连续）括号 子串 的长度。
 * 左右括号匹配，即每个左括号都有对应的右括号将其闭合的字符串是格式正确的，比如 "(()())"。
 *
 * 示例：
 *   1. 输入：s = "(()" | 输出：2
 *   2. 输入：s = ")()())" | 输出：4
 *   3. 输入：s = "" | 输出：0
 *
 * 数据范围：0 <= s.length <= 3 * 10^4；s[i] 为 '(' 或 ')'
 *
 * 思路：使用栈存储下标并预先压入 -1 作为哨兵，遇 ')' 弹出后若栈空则重置哨兵，否则更新最长有效长度。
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
    int longestValidParentheses(string s) {
        
    }
};
// @lc code=end
