class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int accum = 0;

        for (int i = 0; i < nums.size(); ++i) {
            accum ^= nums[i];
        }

        return accum;
    }
};
