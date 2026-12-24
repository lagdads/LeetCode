/*
 * @lc app=leetcode.cn id=26 lang=cpp
 * [26] 删除有序数组中的重复项 (Easy)
 * https://leetcode.cn/problems/remove-duplicates-from-sorted-array/description/
 *
 * 题意：给你一个非严格递增排列的数组 nums，请你原地删除重复出现的元素，使每个元素只出现一次，返回删除后数组的新长度。
 * 元素的相对顺序应该保持一致，然后返回 nums 中唯一元素的个数 k。nums 的前 k 个元素应包含排序后的唯一数字，下标 k - 1 之后的剩余元素可以忽略。
 *
 * 示例：
 *   1. 输入：nums = [1,1,2] | 输出：2, nums = [1,2,_]
 *   2. 输入：nums = [0,0,1,1,1,2,2,3,3,4] | 输出：5, nums = [0,1,2,3,4,_,_,_,_,_]
 *
 * 数据范围：1 <= nums.length <= 3 * 10^4；-100 <= nums[i] <= 100；nums 已按非递减顺序排列。
 *
 * 思路：快慢双指针，快指针扫描到与前一位不同的元素时写入慢指针位置并后移慢指针。
 * 时间复杂度：O(n) 空间复杂度：O(1)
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
	// 双指针
    int removeDuplicates(vector<int> &nums)
    {
        int n = nums.size(), left = 1, right = 0;
        while (right < n)
        {
            if (right > 0 && nums[right - 1] != nums[right])
            {
                nums[left] = nums[right];
                left++;
            }
            right++;
        }
        return left;
    }
};
// @lc code=end
