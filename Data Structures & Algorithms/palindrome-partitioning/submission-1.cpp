class Solution {
public:
    vector<vector<string>> partition(string s) {
        this->s = s;
        palindrome_so_far(0, 0);

        return result;
    }

private:
    vector<vector<string>> result;
    vector<string> curr;
    string s;

    void palindrome_so_far(int i, int start) {
        // cerr << result.size() << endl;
        if (i == s.size() && start == s.size()) {
            result.push_back(curr);
            return;
        } else if (i == s.size()) {
            return;
        }
        // case: continue
        palindrome_so_far(i + 1, start);

        // case: palindrome
        if (is_palindrome(i, start)) {
            curr.push_back(s.substr(start, i - start + 1));
            palindrome_so_far(i + 1, i + 1);
            curr.pop_back();
        }
    }

    bool is_palindrome(int i, int start) {
        while (i >= start) {
            if (s[i] != s[start]) {
                return false;
            }
            --i;
            ++start;
        }
        return true;
    }
};
