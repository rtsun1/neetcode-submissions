class Solution {
public:
    int rob(vector<int>& nums) {
        memo_robbed = vector<vector<int>>(2, vector<int>(nums.size(), -1));
        memo_not = vector<vector<int>>(2, vector<int>(nums.size(), -1));
        if (nums.size() == 1) {
            return nums[0];
        }
        return max(
            nums[0] + maxFromHere(true, 1, nums, true),
            maxFromHere(false, 1, nums, false)
        );
    }

private:
    vector<vector<int>> memo_robbed;
    vector<vector<int>> memo_not;
    int maxFromHere(bool robbed_prev, int curr, const vector<int>& nums, bool robbed_first) {
        if (curr == nums.size() - 1) {
            if (!robbed_first && !robbed_prev) {
                return nums[curr];
            } else {
                return 0;
            }
        }

        if (robbed_first && memo_robbed[robbed_prev][curr] != -1) {
            return memo_robbed[robbed_prev][curr];
        } else if (!robbed_first && memo_not[robbed_prev][curr] != -1) {
            return memo_not[robbed_prev][curr];
        }

        int case1 = 0;
        if (!robbed_prev) {
            case1 = nums[curr] + maxFromHere(true, curr + 1, nums, robbed_first);
        }
        int case2 = maxFromHere(false, curr + 1, nums, robbed_first);

        int result = max(case1, case2);

        if (robbed_first) {
            memo_robbed[robbed_prev][curr] = result;
        } else {
            memo_not[robbed_prev][curr] = result;
        }

        return result;
    }
};
