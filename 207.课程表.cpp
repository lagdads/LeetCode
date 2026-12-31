/*
 * @lc app=leetcode.cn id=207 lang=cpp
 * [207] 课程表 (Medium)
 * https://leetcode.cn/problems/course-schedule/description/
 *
 * 题意：你这个学期必须选修 numCourses 门课程，记为 0 到 numCourses - 1 。
 * 在选修某些课程之前需要一些先修课程。 先修课程按数组 prerequisites 给出，其中 prerequisites[i] = [a_i, b_i] ，表示如果要学习课程 a_i 则 必须 先学习课程 b_i_ 。
 * 例如，先修课程对 [0, 1] 表示：想要学习课程 0 ，你需要先完成课程 1 。
 * 请你判断是否可能完成所有课程的学习？如果可以，返回 true ；否则，返回 false 。
 *
 * 示例：
 *   1. 输入：numCourses = 2, prerequisites = [[1,0]] | 输出：true
 *   2. 输入：numCourses = 2, prerequisites = [[1,0],[0,1]] | 输出：false
 *
 * 数据范围：1 <= numCourses <= 2000；0 <= prerequisites.length <= 5000；prerequisites[i].length == 2；0 <= a_i, b_i < numCourses；prerequisites[i] 中的所有课程对 互不相同
 *
 * 思路：拓扑排序（Kahn 算法），统计入度并将入度为 0 的课程入队，逐步出队削减后继入度并判是否全部学完。
 * 时间复杂度：O(V + E) 空间复杂度：O(V + E)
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
    private:
        vector<vector<int>> edges; // 所有边
        vector<int> indeg; // 入度
    
    public:
        // 利用队列进行广度优先搜索
        bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
            edges.resize(numCourses);
            indeg.resize(numCourses);
        
            for (const auto& info: prerequisites) {
                edges[info[1]].push_back(info[0]);
                ++indeg[info[0]];
            }
            // 广度优先搜索
            queue<int> q;
            for (int i = 0; i < numCourses; ++i) {
                if (indeg[i] == 0) { // 从入度为0的开始
                    q.push(i);
                }
            }
    
            int visited = 0;
            while (!q.empty()) {
                ++visited;
                int u = q.front();
                q.pop(); // 移除第一个
                for (int v: edges[u]) {
                    --indeg[v]; //去掉第一个的边
                    if (indeg[v] == 0) {
                        q.push(v); // 重新找到0度的
                    }
                }
            }
    
            return visited == numCourses; // 判断是否遍历所有
        }
    };
    
// @lc code=end
