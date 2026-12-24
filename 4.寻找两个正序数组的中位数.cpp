/*
 * @lc app=leetcode.cn id=4 lang=cpp
 * [4] 寻找两个正序数组的中位数 (Hard)
 * https://leetcode.cn/problems/median-of-two-sorted-arrays/description/
 *
 * 题意：给定两个大小分别为 m 和 n 的正序（从小到大）数组 nums1 和 nums2。请你找出并返回这两个正序数组的 中位数 。
 * 算法的时间复杂度应该为 O(log (m+n)) 。
 *
 * 示例：
 *   1. 输入：nums1 = [1,3], nums2 = [2] | 输出：2.00000
 *   2. 输入：nums1 = [1,2], nums2 = [3,4] | 输出：2.50000
 *
 * 数据范围：nums1.length == m；nums2.length == n；0 <= m <= 1000；0 <= n <= 1000；1 <= m + n <= 2000；-10^6 <= nums1[i], nums2[i] <= 10^6
 *
 * 思路：在较短数组上二分划分位置，使左半部分最大值不大于右半部分最小值，从而求得中位数。
 * 时间复杂度：O(log(min(m, n))) 空间复杂度：O(1)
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
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

    }
};
// @lc code=end
