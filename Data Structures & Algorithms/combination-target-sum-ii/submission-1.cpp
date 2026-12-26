class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        result.clear();
        std::ranges::sort(candidates);
        vector<int> current;
        backtrack(0, current, candidates, target);
        return result;
    }

private:
    vector<vector<int>> result;
    void backtrack(int i, vector<int>& current, const vector<int>& candidates, int target) {
        if (target < 0) {
            return;
        } else if (target == 0) {
            result.push_back(current);
            return;
        } else if (i >= candidates.size()) {
            return;
        }

        // branch 1: take
        current.push_back(candidates[i]);
        backtrack(i + 1, current, candidates, target - candidates[i]);
        current.pop_back();

        // branch 2: don't take
        int new_i = i + 1;
        while (new_i < candidates.size() && candidates[i] == candidates[new_i]) {
            ++new_i;
        }
        backtrack(new_i, current, candidates, target);
    }
};
