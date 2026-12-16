class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> profit_rob_this = nums;
        vector<int> profit_leave_this(nums.size(), 0);

        for (size_t i = 1; i < nums.size(); ++i) {
            // case: rob
            profit_rob_this[i] += profit_leave_this[i - 1];

            // case: don't rob
            profit_leave_this[i] = max(profit_rob_this[i - 1], profit_leave_this[i - 1]);
        }

        return max(profit_rob_this[nums.size() - 1], profit_leave_this[nums.size() - 1]);
    }
};
