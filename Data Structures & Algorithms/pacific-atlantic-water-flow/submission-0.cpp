class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        this->heights = &heights;

        vector reached_pacific(
            heights.size(), 
            vector(heights[0].size(), false)
        );  // should i use resize or move assignment?
        vector reached_atlantic = reached_pacific;  // copy initialization

        for (int j = 0; j < heights[0].size(); ++j) {
            dfs(reached_pacific, 0, j);
            dfs(reached_atlantic, heights.size() - 1, j);
        }
        for (int i = 0; i < heights.size(); ++i) {
            dfs(reached_pacific, i, 0);
            dfs(reached_atlantic, i, heights[0].size() - 1);
        }

        vector<vector<int>> result;  // dont need to do result() right? ie call the constructor explicitly? could i?
        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights[0].size(); ++j) {
                if (reached_pacific[i][j] && reached_atlantic[i][j]) {
                    result.push_back({i, j}); // is there a performance diff vs using emplace_back here? how does emplace_back look like here?
                }
            }
        }

        return result;
    }

private:
    vector<vector<int>>* heights;

    void dfs(vector<vector<bool>>& reached, int i, int j) {
        static constexpr array<pair<int, int>, 4> directions({
                {-1, 0},
                {1, 0},
                {0, -1},
                {0, 1}
            });
        if (reached[i][j]) {
            return;
        }

        reached[i][j] = true;
        
        for (
            auto& [offset_i, offset_j] 
            : directions
        ) {
            int ci = i + offset_i;
            int cj = j + offset_j;

            if (
                ci < 0 || 
                cj < 0 || 
                ci > reached.size() - 1 ||
                cj > reached[0].size() - 1 ||
                (*heights)[i][j] > (*heights)[ci][cj]
            ) {
                continue;
            }

            dfs(reached, ci, cj);
        }
    }
};
