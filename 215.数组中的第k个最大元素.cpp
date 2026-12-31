/*
 * @lc app=leetcode.cn id=215 lang=cpp
 * [215] 数组中的第K个最大元素 (Medium)
 * https://leetcode.cn/problems/kth-largest-element-in-an-array/description/
 *
 * 题意：给定整数数组 nums 和整数 k，请返回数组中第 k 个最大的元素。
 * 请注意，你需要找的是数组排序后的第 k 个最大的元素，而不是第 k 个不同的元素。你必须设计并实现时间复杂度为 O(n) 的算法解决此问题。
 *
 * 示例：
 *   1. 输入：nums = [3,2,1,5,6,4], k = 2 | 输出：5
 *   2. 输入：nums = [3,2,3,1,2,4,5,5,6], k = 4 | 输出：4
 *
 * 数据范围：1 <= k <= nums.length <= 10^5；-10^4 <= nums[i] <= 10^4。
 *
 * 思路：维护大小为 k 的小顶堆 priority_queue，遍历数组不断淘汰堆顶较小元素，最后返回堆顶。
 * 时间复杂度：O(n log k) 空间复杂度：O(k)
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
#include <functional>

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
    /**
     * 求解数组中第 k 个最大的元素
     * @param nums 整数数组
     * @param k 第 k 大（1 <= k <= nums.size()）
     * @return 排序后第 k 个最大的元素
     */
    int findKthLargest(vector<int> &nums, int k)
    {
        // 小顶堆：堆顶为当前已遍历元素中第 k 大的候选值
        priority_queue<int, vector<int>, greater<int>> pq_min;
        for (int num : nums)
        {
            if ((int)pq_min.size() < k)
            {
                // 堆未满时直接入堆
                pq_min.push(num);
            }
            else if (num > pq_min.top())
            {
                // 堆满且当前元素更大，淘汰堆顶较小元素
                pq_min.pop();
                pq_min.push(num);
            }
        }
        // 堆顶即为第 k 大元素
        return pq_min.top();
    }
};
// @lc code=end
