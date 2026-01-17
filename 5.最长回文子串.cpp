/*
 * @lc app=leetcode.cn id=5 lang=cpp
 *
 * [5] 最长回文子串
 *
 * https://leetcode.cn/problems/longest-palindromic-substring/description/
 *
 * algorithms
 * Medium (40.24%)
 * Likes:    7924
 * Dislikes: 0
 * Total Accepted:    2.2M
 * Total Submissions: 5.5M
 * Testcase Example:  '"babad"'
 *
 * 给你一个字符串 s，找到 s 中最长的 回文 子串。
 *
 *
 *
 * 示例 1：
 *
 *
 * 输入：s = "babad"
 * 输出："bab"
 * 解释："aba" 同样是符合题意的答案。
 *
 *
 * 示例 2：
 *
 *
 * 输入：s = "cbbd"
 * 输出："bb"
 *
 *
 *
 *
 * 提示：
 *
 *
 * 1 <= s.length <= 1000
 * s 仅由数字和英文字母组成
 *
 *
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

    // 使用中心点扩散方法：遍历所有节点，将每个节点座位中间尝试扩散。
    string longestPalindrome(string s)
    {
        int n = s.size();
        if (n <= 1)
            return s;
        
        int left = 0, right = 0; 
        // 记录最佳回文的左右端点
        auto expand = [const &](int l, int r)
        {
            while (l >= 0 && r < n && s[l] == s[r])
            {
                l--;
                r++;
            }
            l++;
            r--; // 回退到合法匹配区间
            if (r - l > right - left)
            {
                left = l;
                right = r;
            }
        };

        for (int i = 0; i < n; i++)
        {
            // 奇数长度中心
            expand(i, i);
            // 偶数长度中心
            expand(i, i + 1);
        }
        return s.substr(left, right - left + 1);
    }
};
// @lc code=end
