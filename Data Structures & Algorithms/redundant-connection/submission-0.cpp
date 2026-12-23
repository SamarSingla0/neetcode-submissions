class disjoint {
    public:
    vector<int>parent, rank;
    disjoint(int n) {
        parent.resize(n+1);
        rank.resize(n+1, 0);

        for(int node = 1; node <=n; node++) {
            parent[node] = node;
        }
    }

    int findpar(int node) {
        if(parent[node] == node) return node;

        parent[node] = findpar(parent[node]);
        return parent[node];
    }


    bool unionrank(int u, int v) {
        int uu = findpar(u);
        int uv = findpar(v);

        if(uu == uv) return false;

        if(rank[uu] < rank[uv]) swap(uu, uv);

        parent[uv] = uu;

        if(rank[uu] == rank[uv]) rank[uu]++;

        return true;
    }
};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        disjoint d(n);
        for(auto it : edges) {
            if(!d.unionrank(it[0], it[1])) {
                return {it[0], it[1]};
            }
        }

        return {};
    }
};
