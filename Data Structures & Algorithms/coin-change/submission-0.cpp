class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> solutions(amount + 1, -1);
        solutions[0] = 0;
        for (int i = 1; i < solutions.size(); ++i) {
            int best = std::numeric_limits<int>::max();
            for (int coin : coins) {
                if (i - coin >= 0 && solutions[i - coin] != -1) {
                    best = min(best, solutions[i - coin] + 1);
                } 
            }
            if (best != std::numeric_limits<int>::max()) {
                solutions[i] = best;
            }
        }

        return solutions.back();
    }
};
