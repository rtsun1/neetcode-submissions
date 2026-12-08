class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        std::queue<pair<int, int>> frontier;

        for (int i = 0; i < grid.size(); ++i) { // when should i use int vs size_t
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == 0) {
                    frontier.emplace(i, j); // perf diff if use push?
                }
            }
        }
        // ideally never add an explored node to the queue - what is this called? reexpansion? no i dont think so (thats for popping an explored node)
        
        int distance = 0;
        while (!frontier.empty()) {
            int frontier_size = frontier.size();
            for (int k = 0; k < frontier_size; ++k) { // does this work?
                auto [i, j] = frontier.front();
                frontier.pop();

                // wouldnt need this if we could guarantee queue is explored free
                if (grid[i][j] != land_value && grid[i][j] != 0) {
                    // cout << i << j << endl;
                    continue;
                }

                grid[i][j] = distance;

                for (auto [ci, cj] : neighbours(i, j, grid)) {
                    frontier.emplace(ci, cj);
                }
            }
            ++distance;
        }
    }
private:
    static constexpr int land_value = INT_MAX;
    std::vector<pair<int, int>> neighbours(int i, int j, vector<vector<int>>& grid) {
        static constexpr std::array<pair<int, int>, 4> offsets({
            {-1, 0},
            {1, 0},
            {0, 1},
            {0, -1}
        });
        std::vector<pair<int, int>> result;  // will this be constructed directly without a copy with compiler optims?

        for (auto& [i_off, j_off] : offsets) {
            int ci = i + i_off;
            int cj = j + j_off;
            if (
                ci < 0 ||
                cj < 0 ||
                ci >= grid.size() ||
                cj >= grid[0].size()
            ) {
                continue;
            }
            if (grid[ci][cj] != land_value) { // dont need to consider treasure tiles because all treasure tiles are already part of the queue
                continue;
            }

            result.push_back({ci, cj});
        } 

        return result;
    }
};
