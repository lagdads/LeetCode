/*
 * @lc app=leetcode.cn id=142 lang=cpp
 * [142] 环形链表 II (Medium)
 * https://leetcode.cn/problems/linked-list-cycle-ii/description/
 *
 * 题意：给定一个链表的头节点 head ，返回链表开始入环的第一个节点。 如果链表无环，则返回 null。
 * 如果链表中有某个节点，可以通过连续跟踪 next 指针再次到达，则链表中存在环。 为了表示给定链表中的环，评测系统内部使用整数 pos 来表示链表尾连接到链表中的位置（索引从 0 开始）。如果 pos 是 -1，则在该链表中没有环。注意：pos 不作为参数进行传递，仅仅是为了标识链表的实际情况。
 * 不允许修改 链表。
 *
 * 示例：
 *   1. 输入：head = [3,2,0,-4], pos = 1 | 输出：返回索引为 1 的链表节点
 *   2. 输入：head = [1,2], pos = 0 | 输出：返回索引为 0 的链表节点
 *   3. 输入：head = [1], pos = -1 | 输出：返回 null
 *
 * 数据范围：链表中节点的数目范围在范围 [0, 10^4] 内；-10^5 <= Node.val <= 10^5；pos 的值为 -1 或者链表中的一个有效索引
 *
 * 思路：快慢指针首次相遇后，将一指针重置回 head，两指针同步每次走一步，再次相遇处即为入环点。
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
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        
    }
};
// @lc code=end
