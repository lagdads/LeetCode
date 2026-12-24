/*
 * @lc app=leetcode.cn id=347 lang=cpp
 * [347] 前 K 个高频元素 (Medium)
 * https://leetcode.cn/problems/top-k-frequent-elements/description/
 *
 * 题意：给你一个整数数组 nums 和一个整数 k ，请你返回其中出现频率前 k 高的元素。你可以按 任意顺序 返回答案。
 *
 * 示例：
 *   1. 输入：nums = [1,1,1,2,2,3], k = 2 | 输出：[1,2]
 *   2. 输入：nums = [1], k = 1 | 输出：[1]
 *   3. 输入：nums = [1,2,1,2,1,2,3,1,3,2], k = 2 | 输出：[1,2]
 *
 * 数据范围：1 <= nums.length <= 10^5；-10^4 <= nums[i] <= 10^4；k 的取值范围是 [1, 数组中不相同的元素的个数]；题目数据保证答案唯一，换句话说，数组中前 k 个高频元素的集合是唯一的
 *
 * 思路：哈希表统计频次后，使用大小为 k 的小顶堆维护出现频率最高的 k 个元素（或桶排序）。
 * 时间复杂度：O(n log k) 空间复杂度：O(n)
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
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
    }
};
// @lc code=end
