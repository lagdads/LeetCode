/*
 * @lc app=leetcode.cn id=3 lang=cpp
 * [3] 无重复字符的最长子串 (Medium)
 * https://leetcode.cn/problems/longest-substring-without-repeating-characters/description/
 *
 * 题意：给定一个字符串 s，请你找出其中不含有重复字符的最长子串的长度。
 *
 * 示例：
 *   1. 输入：s = "abcabcbb" | 输出：3
 *   2. 输入：s = "bbbbb" | 输出：1
 *   3. 输入：s = "pwwkew" | 输出：3
 *
 * 数据范围：0 <= s.length <= 5 * 10^4；s 由英文字母、数字、符号和空格组成。
 *
 * 思路：滑动窗口配合 unordered_set 维护当前无重复字符区间，右扩遇重复时不断移动左指针并删除元素。
 * 时间复杂度：O(n) 空间复杂度：O(min(n, |Σ|))
 */

// @lc code=start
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

class Solution
{
public:
    // 滑动窗口加入字符，使用set来储存目前滑动窗口内的字符
    int lengthOfLongestSubstring(string s)
    {
        int result = 1, n = s.length(), left = 0, right = 1;
        std::unordered_set<char> Set;
        // 如果是空字符串直接返回
        if (s.empty())
            return 0;
        Set.insert(s[0]);
        // 遍历整个列表
        while (right < n)
        {
            // 一直添加直到出现重复
            while (right < n && !Set.contains(s[right]))
            {
                Set.insert(s[right]);
                result = max(result, (right - left + 1));
                right++;
            }

            // 删除直到没有重复
            while (right < n && Set.contains(s[right]))
            {
                Set.erase(s[left]);
                left++;
            }
        }
        return result;
    }
};
// @lc code=end
