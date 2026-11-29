class Solution {
public:
    int minDistance(string word1, string word2) {
        memo = vector<vector<int>>(word1.size(), vector<int>(word2.size(), -1));
        return minFromHere(0, 0, word1, word2);
    }

private:
    vector<vector<int>> memo;

    int minFromHere(size_t i, size_t j, string& word1, string& word2) {
        if (j == word2.size()) {
            return word1.size() - i; // delete the remaining chars
        }
        if (i == word1.size()) {
            return word2.size() - j; // insert the remaining chars
        }

        if (memo[i][j] != -1) {
            return memo[i][j];
        }

        if (word1[i] == word2[j]) {
            int result = minFromHere(i + 1, j + 1, word1, word2);
            memo[i][j] = result;
            return result;
        }
        int result = 1 + min({
            minFromHere(i, j + 1, word1, word2),
            minFromHere(i + 1, j, word1, word2),
            minFromHere(i + 1, j + 1, word1, word2)
        });
        memo[i][j] = result;
        return result;
    }
};
