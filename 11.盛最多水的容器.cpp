/*
 * @lc app=leetcode.cn id=11 lang=cpp
 * [11] 盛最多水的容器 (Medium)
 * https://leetcode.cn/problems/container-with-most-water/description/
 *
 * 题意：给定一个长度为 n 的整数数组 height。有 n 条垂线，第 i 条线的两个端点是 (i, 0) 和 (i, height[i])。
 * 找出其中的两条线，使得它们与 x 轴共同构成的容器可以容纳最多的水，返回容器可以储存的最大水量（不能倾斜容器）。
 *
 * 示例：
 *   1. 输入：height = [1,8,6,2,5,4,8,3,7] | 输出：49
 *   2. 输入：height = [1,1] | 输出：1
 *
 * 数据范围：n == height.length；2 <= n <= 10^5；0 <= height[i] <= 10^4。
 *
 * 思路：对撞双指针从两端向内收缩，每次计算当前面积并移动较短一侧的指针。
 * 时间复杂度：O(n) 空间复杂度：O(1)
 */

// @lc code=start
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

class Solution {
public:
  // 容器盛水数量取决于两边最短的一根，遍历并获取较短的那一根，直到两根线重合
  int maxArea(vector<int> &height) {
    long left = 0;
    long right = height.size() - 1;
    long result = 0;

    while (left < right) {

      result = max(result, (right - left) * min(height[right], height[left]));

      if (height[right] < height[left]) {
        right--;
      } else {
        left++;
      }
    }
    return result;
  }
};
// @lc code=end
