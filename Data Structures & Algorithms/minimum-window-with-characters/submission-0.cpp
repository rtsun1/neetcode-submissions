class Solution {
public:
    string minWindow(string s, string t) {
        size_t left = 0, right = 0;  // s.length and t.length >= 1

        unordered_map<char, size_t> t_counts;
        unordered_map<char, size_t> sub_counts;

        for (char c : t) {
            ++t_counts[c];
        }

        span<const char> best;
        
        while (right != s.size()) {
            ++sub_counts[s[right]];
            while (contains(sub_counts, t_counts)) {  // 26 * 2 * 2 comparisons
                if (
                    best.empty() || 
                    (right - left + 1 < best.size())
                ) {
                    best = span<const char>(
                        s.data() + left, 
                        right - left + 1
                    );
                }
                // remove from left until sub_counts doesnt contain t
                
                --sub_counts[s[left]];
                ++left;
            }

            ++right;
        }

        return best.empty() 
            ? ""
            : string(best.data(), best.size());
    }
private:
    template <class T>
    bool contains(unordered_map<T, size_t>& container, unordered_map<T, size_t>& target) {
        for (auto [k, v] : target) {
            auto itr = container.find(k);
            if (itr == container.end()) {
                return false;
            }
            if (itr->second < v) {
                return false;
            }
        }

        return true;
    }
};
