class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        using Item = pair<int, pair<int, int>>;
        priority_queue<Item, vector<Item>, std::greater<Item>> heap;
        
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));

        int m = grid.size();
        int n = grid[0].size();

        heap.push({grid[0][0], {0, 0}});
        pair<int, int> goal = {grid.size() - 1, grid.size() - 1};
        int t = 0;
        while (!heap.empty()) {
            auto [new_t, pos] = heap.top();
            heap.pop();
            if (visited[pos.first][pos.second]) {
                continue;
            }
            visited[pos.first][pos.second] = true;
            
            t = new_t;
            if (pos == goal) {
                return t;
            }
            for (auto [r, c] : neighbours(pos, m, n)) {
                if (visited[r][c]) {
                    continue;
                }
                int visit_t = max(grid[r][c], t);
                heap.push({visit_t, {r, c}});
            }
        }

        return -1;
    }

    vector<pair<int, int>> neighbours(pair<int, int> pos, int m, int n) {
        vector<pair<int, int>> result;
        if (pos.first - 1 >= 0) {
            result.push_back({pos.first - 1, pos.second});
        }
        if (pos.first + 1 < m) {
            result.push_back({pos.first + 1, pos.second});
        }
        if (pos.second - 1 >= 0) {
            result.push_back({pos.first, pos.second - 1});
        }
        if (pos.second + 1 < n) {
            result.push_back({pos.first, pos.second + 1});
        }

        return result;
    }
};
