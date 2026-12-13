class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> heap;

        for (const int x : stones) {
            heap.push(x);
        }

        while (heap.size() > 1) {
            int x = heap.top();
            heap.pop();
            int y = heap.top();
            heap.pop();

            int z = abs(x - y);
            if (z == 0) {
                continue;
            }
            heap.push(z);
        }

        return heap.empty() ? 0 : heap.top();
    }
};
