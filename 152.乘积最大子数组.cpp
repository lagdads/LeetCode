/*
 * @lc app=leetcode.cn id=152 lang=cpp
 * [152] 乘积最大子数组 (Medium)
 * https://leetcode.cn/problems/maximum-product-subarray/description/
 *
 * 题意：给你一个整数数组 nums，请你找出数组中乘积最大的非空连续子数组（该子数组中至少包含一个数字），并返回该子数组所对应的乘积。
 * 测试用例的答案是一个 32-位整数。一个只包含一个元素的数组的乘积是这个元素的值。
 *
 * 示例：
 *   1. 输入：nums = [2,3,-2,4] | 输出：6
 *   2. 输入：nums = [-2,0,-1] | 输出：0
 *
 * 数据范围：1 <= nums.length <= 2 * 10^4；-10 <= nums[i] <= 10；任何子数组乘积均在 32-位整数范围内。
 *
 * 思路：动态规划同时维护以当前位置结尾的最大乘积 cmax 与最小乘积 cmin，遇负数时交换两者。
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
    int maxProduct(vector<int> &nums)
    {
        int n = nums.size();
        int result = nums[0];
        int cmin = nums[0];
        int cmax = nums[0];
        int tmp;
        for (int i = 1; i < n; i++)
        {
            int num = nums[i];
            if (num < 0)
            {
                swap(cmin, cmax);
            }
            cmin = min(num, num * cmin);
            cmax = max(num * cmax, num);
            result = max(cmax, result);
        }
        return result;
    }
};
// @lc code=end
