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
    vector<vector<string>> accountsMerge(vector<vector<string>>& a) {
        int n = a.size();
        disjoint d(n);
        unordered_map<string, int> mpp;
        for(int i = 0; i < n; i++) {
            for(int j = 1; j < a[i].size(); j++) {
                string mail = a[i][j];
                if(mpp.find(mail) == mpp.end()) {
                    mpp[mail] = i;
                }else {
                    d.unionrank(i, mpp[mail]);
                }
            }
        }


        vector<string>merge[n];
        for(auto& it: mpp) {
            string mail = it.first;
            int node = d.findpar(it.second);
            merge[node].push_back(mail);
        }

        vector<vector<string>>ans;

        for(int i = 0; i < n; i++) {
            if(merge[i].size() == 0) continue;
            sort(merge[i].begin(), merge[i].end());
            vector<string>temp;
            temp.push_back(a[i][0]);

            for(auto & it : merge[i]) {
                temp.push_back(it);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};