/*
 * @lc app=leetcode.cn id=51 lang=cpp
 * [51] N 皇后 (Hard)
 * https://leetcode.cn/problems/n-queens/description/
 *
 * 题意：按照国际象棋的规则，皇后可以攻击与之处在同一行或同一列或同一斜线上的棋子。n 皇后问题研究的是如何将 n 个皇后放置在 n×n 的棋盘上，
 * 并且使皇后彼此之间不能相互攻击。给你一个整数 n，返回所有不同的 n 皇后问题的解决方案（'Q' 和 '.' 分别代表皇后和空位）。
 *
 * 示例：
 *   1. 输入：n = 4 | 输出：[[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
 *   2. 输入：n = 1 | 输出：[["Q"]]
 *
 * 数据范围：1 <= n <= 9。
 *
 * 思路：按行回溯放置皇后，用行列及主/副对角线（r+c、r-c）与已放坐标逐一比对判冲突，最后转为棋盘字符串。
 * 时间复杂度：O(n·n!) 空间复杂度：O(n)（递归栈与已放坐标，不计输出）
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

struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};

// @lc code=start
using Point = pair<int, int>;
class Solution {
public:
  vector<vector<Point>> ans;

  // 用于计算是否在左对角线
  int constexpr plus(Point p) { return p.first + p.second; }

  // 计算是否在右对角线
  int constexpr minus(Point p) { return p.first - p.second; }

  void backtracking(vector<Point> &used, Point next, int n) {
    int currLine = used.size();

    if (currLine == n)
      return;

    // 检查下一个位置是否合法
    for (auto coordinate : used) {
      if (coordinate.second == next.second)
        return;
      if (plus(coordinate) == plus(next) || minus(coordinate) == minus(next))
        return;
    }

    used.push_back(next);

    if (currLine + 1 == n) {
      // 已经是最后一个棋子
      ans.push_back(used);
    } else {
      // 尝试往下一行摆棋子
      for (int i = 0; i < n; i++) {
        backtracking(used, {currLine + 1, i}, n);
      }
    }
    used.pop_back();
    return;
  }

  vector<vector<string>> constexpr solveNQueens(int n) {
    vector<vector<string>> output;

    vector<Point> used{};
    for (int i = 0; i < n; i++) {
      backtracking(used, {0, i}, n);
    }

    for (auto matrix : ans) {
      vector<string> tmp = vector<string>(n, string(n, '.'));
      for (auto point : matrix) {
        tmp[point.first][point.second] = 'Q';
      }

      output.push_back(tmp);
    }

    return output;
  }
};
// @lc code=end
