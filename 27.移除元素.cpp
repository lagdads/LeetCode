/*
 * @lc app=leetcode.cn id=27 lang=cpp
 * [27] 移除元素 (Easy)
 * https://leetcode.cn/problems/remove-element/description/
 *
 * 题意：给你一个数组 nums 和一个值 val，你需要原地移除所有数值等于 val 的元素。元素的顺序可能发生改变。
 * 然后返回 nums 中与 val 不同的元素的数量 k。更改 nums 数组，使前 k 个元素包含不等于 val 的元素，其余元素和数组大小不重要。
 *
 * 示例：
 *   1. 输入：nums = [3,2,2,3], val = 3 | 输出：2, nums = [2,2,_,_]
 *   2. 输入：nums = [0,1,2,2,3,0,4,2], val = 2 | 输出：5, nums = [0,1,4,0,3,_,_,_]
 *
 * 数据范围：0 <= nums.length <= 100；0 <= nums[i] <= 50；0 <= val <= 100。
 *
 * 思路：快慢双指针，fast 遍历数组，遇到不等于 val 的元素时覆盖到 slow 位置并推进 slow。
 * 时间复杂度：O(n) 空间复杂度：O(1)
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

// @lc code=start

class Solution
{
public:
    // 快慢指针，若重复则跳过，不重复则和之前交换
    int removeElement(vector<int> &nums, int val)
    {
        int slow = 0, fast = 0;
        int n = nums.size();
        for (fast = 0; fast < n; fast++)
        {
            if (nums[fast] == val)
            {
                continue;
            }
            nums[slow] = nums[fast];
            slow++;
        }
        return slow;
    }
};
// @lc code=end
