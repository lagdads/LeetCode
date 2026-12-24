/*
 * @lc app=leetcode.cn id=15 lang=cpp
 * [15] 三数之和 (Medium)
 * https://leetcode.cn/problems/3sum/description/
 *
 * 题意：给你一个整数数组 nums，判断是否存在三元组 [nums[i], nums[j], nums[k]] 满足 i != j、i != k 且 j != k，
 * 同时还满足 nums[i] + nums[j] + nums[k] == 0。请你返回所有和为 0 且不重复的三元组（答案中不可以包含重复的三元组）。
 *
 * 示例：
 *   1. 输入：nums = [-1,0,1,2,-1,-4] | 输出：[[-1,-1,2],[-1,0,1]]
 *   2. 输入：nums = [0,1,1] | 输出：[]
 *   3. 输入：nums = [0,0,0] | 输出：[[0,0,0]]
 *
 * 数据范围：3 <= nums.length <= 3000；-10^5 <= nums[i] <= 10^5。
 *
 * 思路：先排序，再固定第一个数并用对撞双指针查找后两个数，过程中跳过重复元素以去重。
 * 时间复杂度：O(n^2) 空间复杂度：O(log n)（排序栈空间，不计返回值）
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
    // 排序后使用双指针寻找区间:遍历第一个数，通过双指针寻找第二个第三个
    vector<vector<int>> threeSum(vector<int> &nums)
    {
        int n = nums.size();
        // 对数组进行排序
        std::sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
		

        for (int i = 0; i < n - 2; i++)
        {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int left = i + 1;
            int right = n - 1;

            while (left < right)
            {
                // 三个数的和
                int total = nums[i] + nums[left] + nums[right];
                if (total > 0)
                {
                    right--;
                    continue;
                }
                if (total < 0)
                {
                    left++;
                    continue;
                }
                if (total == 0)
                {
                    ans.push_back({nums[i], nums[left], nums[right]});
                    // 跳过重复的 left 和 right
                    while (left < right && nums[left] == nums[left + 1])
                        left++;
                    while (left < right && nums[right] == nums[right - 1])
                        right--;

                    // 移动到下一个不同元素
                    left++;
                    right--;
                }
            }
        }
        return ans;
    }
};
// @lc code=end
