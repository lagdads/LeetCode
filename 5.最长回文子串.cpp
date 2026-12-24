/*
 * @lc app=leetcode.cn id=5 lang=cpp
 * [5] 最长回文子串 (Medium)
 * https://leetcode.cn/problems/longest-palindromic-substring/description/
 *
 * 题意：给你一个字符串 s，找到 s 中最长的回文子串。
 *
 * 示例：
 *   1. 输入：s = "babad" | 输出："bab"（"aba" 同样符合题意）
 *   2. 输入：s = "cbbd" | 输出："bb"
 *
 * 数据范围：1 <= s.length <= 1000；s 仅由数字和英文字母组成。
 *
 * 思路：中心扩散法，枚举每个下标作为奇数和偶数回文中心向两侧扩展，动态记录最长合法区间。
 * 时间复杂度：O(n^2) 空间复杂度：O(1)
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

struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};
// @lc code=start
class Solution {
public:
  // 使用中心点扩散方法：遍历所有节点，将每个节点座位中间尝试扩散。
  string longestPalindrome(string s) {
    int n = s.size();
    if (n <= 1)
      return s;

    int left = 0, right = 0;
    // 记录最佳回文的左右端点
    auto expand = [&](int l, int r) {
      while (l >= 0 && r < n && s[l] == s[r]) {
        l--;
        r++;
      }
      l++;
      r--; // 回退到合法匹配区间
      if (r - l > right - left) {
        left = l;
        right = r;
      }
    };

    for (int i = 0; i < n; i++) {
      // 奇数长度中心
      expand(i, i);
      // 偶数长度中心
      expand(i, i + 1);
    }
    return s.substr(left, right - left + 1);
  }
};
// @lc code=end
