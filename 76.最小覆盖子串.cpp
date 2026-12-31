/*
 * @lc app=leetcode.cn id=76 lang=cpp
 * [76] 最小覆盖子串 (Hard)
 * https://leetcode.cn/problems/minimum-window-substring/description/
 *
 * 题意：给定两个字符串 s 和 t，长度分别是 m 和 n，返回 s 中的 最短窗口 子串，使得该子串包含 t 中的每一个字符（包括重复字符）。如果没有这样的子串，返回空字符串 ""。
 * 测试用例保证答案唯一。
 *
 * 示例：
 *   1. 输入：s = "ADOBECODEBANC", t = "ABC" | 输出："BANC"
 *   2. 输入：s = "a", t = "a" | 输出："a"
 *   3. 输入：s = "a", t = "aa" | 输出：""
 *
 * 数据范围：m == s.length；n == t.length；1 <= m, n <= 10^5；s 和 t 由英文字母组成
 *
 * 思路：滑动窗口配合频次计数，右扩直到覆盖 t 的所有字符，再左缩更新最短覆盖子串。
 * 时间复杂度：O(m + n) 空间复杂度：O(|Σ|)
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
    string minWindow(string s, string t) {
        class Solution {
            public:
                string minWindow(string s, string t) {
                    if (s.size() < t.size()) return "";
            
                    unordered_map<char, int> need, window;
                    for (char c : t) {
                        need[c]++;
                    }
                    // 华东窗口
                    int left = 0, right = 0;
                    int valid = 0; // 已经满足数量要求的字符种类数
                    int start = 0, minLen = INT_MAX;
            
                    while (right < s.size()) {
                        // 1. 扩张右边界
                        char c = s[right];
                        right++;
                        if (need.count(c)) {
                            window[c]++;
                            if (window[c] == need[c]) {
                                valid++;
                            }
                        }
            
                        // 2. 满足覆盖条件时，收缩左边界
                        while (valid == need.size()) {
                            if (right - left < minLen) {
                                start = left;
                                minLen = right - left;
                            }
            
                            char d = s[left];
                            left++;
                            if (need.count(d)) {
                                if (window[d] == need[d]) {
                                    valid--;
                                }
                                window[d]--;
                            }
                        }
                    }
            
                    return minLen == INT_MAX ? "" : s.substr(start, minLen);
                }
            };
    }
};
// @lc code=end
