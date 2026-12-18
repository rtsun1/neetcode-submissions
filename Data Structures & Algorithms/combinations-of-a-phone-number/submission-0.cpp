class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) {
            return {};
        }
        std::unordered_map<char, string> keypad = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        vector<string> result;
        string current;
        backtrack(0, result, digits, keypad, current);

        return result;
    }

private:
    void backtrack(size_t i, vector<string>& result, string& digits, unordered_map<char, string>& keypad, string& current) {    
        // cerr << i << ' ' << j << endl;    
        if (i == digits.size()) {
            result.push_back(current);
            return;
        }
        string possible = keypad[digits[i]];

        for (char pos : possible) {
            current.push_back(pos);
            backtrack(i + 1, result, digits, keypad, current);
            current.pop_back();
        }

    }
};
