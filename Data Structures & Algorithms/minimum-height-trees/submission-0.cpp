class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        vector<int>ans;

        if(n <= 0) return ans;

        if(n == 1) {
            ans.push_back(0);
            return ans;
        }

        vector<int>deg(n, 0);
        vector<vector<int>>gr(n);

        for(auto it : edges) {
            deg[it[0]]++;
            deg[it[1]]++;

            gr[it[0]].push_back(it[1]);
            gr[it[1]].push_back(it[0]);
        }

        queue<int>q;

        for(int i = 0; i < n; i++) {
            if(deg[i] == 1) q.push(i);
        }

        while(n > 2) {
            int sz = q.size();
            n -= sz;

            while(sz > 0) {
                int el = q.front();
                q.pop();

                for(auto ne : gr[el]) {
                    deg[ne]--;

                    if(deg[ne] == 1) q.push(ne);
                }

                sz--;
            }
        }

        while(!q.empty()) {
            int el = q.front();
            q.pop();
            ans.push_back(el);
        }

        return ans;
    }
};