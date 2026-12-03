class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        size_t slow = 0, fast = 0;

        slow = nums[slow];
        fast = nums[nums[fast]];
        while (slow != fast) {
            slow = nums[slow];
            fast = nums[nums[fast]];
        }
        
        size_t slow2 = 0;
        while (slow != slow2) {
            slow = nums[slow];
            slow2 = nums[slow2];
        }
        cout << slow << endl;
        return slow;
    }
};
