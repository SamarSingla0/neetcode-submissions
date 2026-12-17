
class Solution {
public:
    int findJudge(int n, vector<vector<int>>& arr) {
        int m = arr.size();

        vector<int> in(n+1, 0);
        vector<int> out(n+1, 0);

        for(int i = 0; i < m; i++) {
            int a = arr[i][0];
            int b = arr[i][1];

            out[a]++;
            in[b]++;
        }

        for(int i = 1; i <= n; i++) {
            if(in[i] == n-1 && out[i] == 0) {
                return i;
            }
        }

        return -1;
    }
};
