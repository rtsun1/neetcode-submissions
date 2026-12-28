class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegrees(numCourses);
        vector<vector<int>> adjacency_list(numCourses);
        for (const vector<int>& edge : prerequisites) {
            ++indegrees[edge[0]];
            adjacency_list[edge[1]].push_back(edge[0]);
        }
        queue<int> frontier;
        for (int i = 0; i < numCourses; ++i) {
            if (indegrees[i] == 0) {
                frontier.push(i);
            }
        }

        int cleared = 0;
        while (!frontier.empty()) {
            ++cleared;
            int node = frontier.front();
            frontier.pop();

            for (int child : adjacency_list[node]) {
                --indegrees[child];
                if (indegrees[child] == 0) {
                    frontier.push(child);
                }
            }
        }
        return cleared == numCourses;
    }
};
