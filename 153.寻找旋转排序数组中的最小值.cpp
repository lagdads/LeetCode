/*
 * @lc app=leetcode.cn id=153 lang=cpp
 * [153] 寻找旋转排序数组中的最小值 (Medium)
 * https://leetcode.cn/problems/find-minimum-in-rotated-sorted-array/description/
 *
 * 题意：已知一个长度为 n 的数组，预先按照升序排列，经由 1 到 n 次 旋转 后，得到输入数组。例如，原数组 nums = [0,1,2,4,5,6,7] 在变化后可能得到：
 * 若旋转 4 次，则可以得到 [4,5,6,7,0,1,2]
 * 若旋转 7 次，则可以得到 [0,1,2,4,5,6,7]
 * 注意，数组 [a[0], a[1], a[2], ..., a[n-1]] 旋转一次 的结果为数组 [a[n-1], a[0], a[1], a[2], ..., a[n-2]] 。
 * 给你一个元素值 互不相同 的数组 nums ，它原来是一个升序排列的数组，并按上述情形进行了多次旋转。请你找出并返回数组中的 最小元素 。
 * 你必须设计一个时间复杂度为 O(log n) 的算法解决此问题。
 *
 * 示例：
 *   1. 输入：nums = [3,4,5,1,2] | 输出：1
 *   2. 输入：nums = [4,5,6,7,0,1,2] | 输出：0
 *   3. 输入：nums = [11,13,15,17] | 输出：11
 *
 * 数据范围：n == nums.length；1 <= n <= 5000；-5000 <= nums[i] <= 5000；nums 中的所有整数 互不相同；nums 原来是一个升序排序的数组，并进行了 1 至 n 次旋转
 *
 * 思路：二分查找比较 nums[mid] 与 nums[right]，若 nums[mid] < nums[right] 则最小值在左半（含 mid），否则在右半。
 * 时间复杂度：O(log n) 空间复杂度：O(1)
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
    int findMin(vector<int>& nums) {
        
    }
};
// @lc code=end
