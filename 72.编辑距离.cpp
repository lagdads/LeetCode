/*
 * @lc app=leetcode.cn id=72 lang=cpp
 * [72] 编辑距离 (Medium)
 * https://leetcode.cn/problems/edit-distance/description/
 *
 * 题意：给你两个单词 word1 和 word2， 请返回将 word1 转换成 word2 所使用的最少操作数 。
 * 你可以对一个单词进行如下三种操作：
 * 插入一个字符
 * 删除一个字符
 * 替换一个字符
 *
 * 示例：
 *   1. 输入：word1 = "horse", word2 = "ros" | 输出：3
 *   2. 输入：word1 = "intention", word2 = "execution" | 输出：5
 *
 * 数据范围：0 <= word1.length, word2.length <= 500；word1 和 word2 由小写英文字母组成
 *
 * 思路：二维动态规划，dp[i][j] 表示 word1 前 i 个字符转为 word2 前 j 个字符的最少操作数（增/删/改取最小）。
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
    int minDistance(string word1, string word2) {
        
    }
};
// @lc code=end
