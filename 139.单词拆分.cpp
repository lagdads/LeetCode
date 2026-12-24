/*
 * @lc app=leetcode.cn id=139 lang=cpp
 * [139] 单词拆分 (Medium)
 * https://leetcode.cn/problems/word-break/description/
 *
 * 题意：给你一个字符串 s 和一个字符串列表 wordDict 作为字典。如果可以利用字典中出现的一个或多个单词拼接出 s 则返回 true。
 * 注意：不要求字典中出现的单词全部都使用，并且字典中的单词可以重复使用。
 *
 * 示例：
 *   1. 输入：s = "leetcode", wordDict = ["leet", "code"] | 输出：true
 *   2. 输入：s = "applepenapple", wordDict = ["apple", "pen"] | 输出：true
 *   3. 输入：s = "catsandog", wordDict = ["cats", "dog", "sand", "and", "cat"] | 输出：false
 *
 * 数据范围：1 <= s.length <= 300；1 <= wordDict.length <= 1000；1 <= wordDict[i].length <= 20；s 和 wordDict[i] 仅由小写英文字母组成；wordDict 中的所有字符串 互不相同
 *
 * 思路：动态规划，dp[i] 表示前 i 个字符能否被字典拆分，枚举切分点 j 并用哈希集合判 word[j..i) 是否存在。
 * 时间复杂度：O(n^2) 空间复杂度：O(n + |dict|)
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
    bool wordBreak(string s, vector<string>& wordDict) {
        
    }
};
// @lc code=end
