class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size()));
        int best_area = 0;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                best_area = max(best_area, dfs(i, j, visited, grid));
            }
        }
        return best_area;
    }

private:
    int dfs(int i, int j, vector<vector<bool>>& visited, const vector<vector<int>>& grid) {
        if (grid[i][j] == 0 || visited[i][j]) {
            return 0;
        }
        visited[i][j] = true;

        int area = 1;
        for (auto [ci, cj] : neighbours(i, j, visited, grid)) {
            area += dfs(ci, cj, visited, grid);
        }
        return area;
    }

    vector<pair<int, int>> neighbours(int i, int j, vector<vector<bool>>& visited, const vector<vector<int>>& grid) {
        constexpr array<pair<int, int>, 4> candidates = {{
            {-1, 0},
            {1, 0},
            {0, -1},
            {0, 1}
        }};

        vector<pair<int, int>> result;
        for (auto [offi, offj] : candidates) {
            int newi = i + offi;
            int newj = j + offj;

            if (
                newi < grid.size() 
                && newi >= 0
                && newj < grid[0].size()
                && newj >= 0
                && !visited[newi][newj]
            ) {
                result.emplace_back(newi, newj);
            } 
        }
        return result;
    }
};
