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


    void unionrank(int u, int v) {
        int uu = findpar(u);
        int uv = findpar(v);

        if(uu == uv) return ;

        if(rank[uu] < rank[uv]) swap(uu, uv);

        parent[uv] = uu;

        if(rank[uu] == rank[uv]) rank[uu]++;
    }


};
class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        disjoint d(n);

        for(auto it : edges) {
            d.unionrank(it[0], it[1]);
        }
        int cnt = 0;
        for(int i = 0; i <= n; i++) {
            if(d.findpar(i) == i) cnt++;
        } 

        return cnt-1;
    }
};
