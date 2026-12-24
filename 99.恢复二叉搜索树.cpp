/*
 * @lc app=leetcode.cn id=99 lang=cpp
 * [99] 恢复二叉搜索树 (Medium)
 * https://leetcode.cn/problems/recover-binary-search-tree/description/
 *
 * 题意：给你二叉搜索树的根节点 root，该树中的恰好两个节点的值被错误地交换。请在不改变其结构的情况下，恢复这棵树。
 *
 * 示例：
 *   1. 输入：root = [1,3,null,null,2] | 输出：[3,1,null,null,2]
 *   2. 输入：root = [3,1,4,null,null,2] | 输出：[2,1,4,null,null,3]
 *
 * 数据范围：树上节点的数目在范围 [2, 1000] 内；-2^31 <= Node.val <= 2^31 - 1。
 *
 * 思路：中序遍历将所有节点指针存入 nums，线性扫描找出破坏递增性的两个异常节点并交换其 val。
 * 时间复杂度：O(n) 空间复杂度：O(n)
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
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution

{
  vector<TreeNode *> nums;

public:
  // 先把所有数按中序遍历递增排出，再找出其中异常值
  void recoverTree(TreeNode *root) {
    inorder(root);
    TreeNode *a = nullptr, *b = nullptr;
    for (int i = 0; i < nums.size() - 1; i++) {
      // 检查是否递增
      if (nums[i + 1]->val < nums[i]->val) {

        b = nums[i + 1];
        // 找到一个异常，默认相邻两个异常，并继续搜寻其他异常
        if (!a) {
          a = nums[i];
        } else {
          // 已经找到两个非递增
          break;
        }
      }
    }
    auto tmp = a->val;
    a->val = b->val;
    b->val = tmp;
  }

  void inorder(TreeNode *root) {
    if (!root)
      return;
    inorder(root->left);
    nums.push_back(root);
    inorder(root->right);
  }
};
// @lc code=end
