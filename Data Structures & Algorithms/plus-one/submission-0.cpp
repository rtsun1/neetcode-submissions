class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        bool carry = true;
        vector<int> result = digits;
        for (int i = digits.size() - 1; i >= 0; --i) {
            if (digits[i] == 9 && carry) {
                result[i] = 0;
                carry = true;
            } else {
                result[i] = digits[i] + 1;
                carry = false;
                break;
            }  
        }

        if (carry) {
            result.insert(result.begin(), 1);
        }

        return result;
    }
};
