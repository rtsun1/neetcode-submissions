class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        for (vector<int>& coord : points) {  // no ref because i dont want a problem where deleteing points causes the heap to lose those points too
            int x = coord[0];
            int y = coord[1];
            double distance = sqrt(pow(x, 2) + pow(y, 2));
            distances.push({distance, x, y});  
            if (distances.size() > k) {
                // cout << get<0>(distances.top()) << ' ' << get<1>(distances.top()) << ' ' << get<2>(distances.top()) << endl;
                distances.pop();
            }
        }

        vector<vector<int>> result;
        while (!distances.empty()) {
            auto [distance, x, y] = distances.top();
            distances.pop();
            result.push_back({x, y});
        }
        return result;
    }

private:
    priority_queue<tuple<double, int, int>> distances;
};
