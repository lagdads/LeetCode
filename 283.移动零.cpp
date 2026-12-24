/*
 * @lc app=leetcode.cn id=283 lang=cpp
 * [283] 移动零 (Easy)
 * https://leetcode.cn/problems/move-zeroes/description/
 *
 * 题意：给定一个数组 nums，编写一个函数将所有 0 移动到数组的末尾，同时保持非零元素的相对顺序。
 * 请注意，必须在不复制数组的情况下原地对数组进行操作。
 *
 * 示例：
 *   1. 输入：nums = [0,1,0,3,12] | 输出：[1,3,12,0,0]
 *   2. 输入：nums = [0] | 输出：[0]
 *
 * 数据范围：1 <= nums.length <= 10^4；-2^31 <= nums[i] <= 2^31 - 1。
 *
 * 思路：快慢双指针，right 跳过 0 找到非零元素后与 left 交换并双双后移。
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
    void moveZeroes(vector<int> &nums)
    {
        int n = nums.size();
        int left = 0;
        int right = 0;

        while (right < n && left < n)
        {
            while (right < n && nums[right] == 0)
            {
                right++;
            }
            if (right == n)
            {
                break;
            }
            if (left != right)
                swap(nums[left], nums[right]);
            left++;
            right++;
        }
    }
};
// @lc code=end
