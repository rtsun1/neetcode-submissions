class DSU {
public:
    DSU(size_t n) : sizes(n + 1, 1) {
        parent.resize(n + 1);  // doesnt work with reserve... is there a better way that doesnt default init?
        iota(parent.begin(), parent.end(), 0);

        cout << endl;
        // sizes = vector<int>(n, 1);  // move assignment?
    }

    int find(int v) {
        if (v != parent[v]) {
            parent[v] = find(parent[v]);
        }
        return parent[v];
    }

    void union_sets(int v, int u) {
        int pv = find(v);
        int pu = find(u);

        if (sizes[pv] > sizes[pu]) {
            swap(pv, pu);
        }

        parent[pv] = pu;
        sizes[pu] += sizes[pv];
    }

private:
    vector<int> parent;
    vector<int> sizes;
};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        DSU dsu{edges.size()};

        // true or false: if i had a vertex that's not in the set it's 
        // impossible to create a cycle

        for (auto& edge : edges) {
            int v = edge[0];
            int u = edge[1];
            
            cerr << v << ' ' << u << endl;
            int pv = dsu.find(v);
            int pu = dsu.find(u);

            if (pv == pu) {
                return edge;
            }

            dsu.union_sets(pv, pu);
        }

        return {0, 0}; // this should never happen but just to satisfy the compiler
    }
};
