
class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        vector<int> adj[26];
        vector<int> indegree(26, 0);

        vector<int> present(26, 0);
        int k = 0;

        // Mark all characters present
        for(auto it : words) {
            for(auto ch : it) {
                if(!present[ch - 'a']) {
                    present[ch - 'a'] = 1;
                    k++;
                }
            }
        }

        // Build graph
        for(int i = 0; i < words.size() - 1; i++) {
            string s1 = words[i];
            string s2 = words[i + 1];

            int len = min(s1.size(), s2.size());

            bool found = false;

            for(int j = 0; j < len; j++) {
                if(s1[j] != s2[j]) {
                    adj[s1[j] - 'a'].push_back(s2[j] - 'a');
                    indegree[s2[j] - 'a']++;
                    found = true;
                    break;
                }
            }

            // Invalid prefix case
            if(!found && s1.size() > s2.size()) {
                return "";
            }
        }

        // Kahn's Algorithm
        queue<int> q;

        for(int i = 0; i < 26; i++) {
            if(present[i] && indegree[i] == 0) {
                q.push(i);
            }
        }

        string ans = "";

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            ans += char(node + 'a');

            for(auto it : adj[node]) {
                indegree[it]--;

                if(indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        if(ans.size() != k) return "";

        return ans;
    }
};
