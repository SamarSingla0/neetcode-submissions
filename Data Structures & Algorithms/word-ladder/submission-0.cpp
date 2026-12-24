class Solution {
public:
    int ladderLength(string s, string e, vector<string>& wordList) {
        unordered_set<string>st(wordList.begin(), wordList.end());

        if(st.find(e) == st.end()) return 0;

        queue<pair<string, int>>q;
        q.push({s, 1});
        st.erase(s);

        while(!q.empty()) {
            string word = q.front().first;
            int steps = q.front().second;
            q.pop();

            if(word == e) return steps;

            for(int pos = 0; pos < word.size(); pos++) {
                char o = word[pos];

                for(char ch = 'a'; ch <= 'z'; ch++) {
                    word[pos] = ch;

                    if(st.find(word) != st.end()) {
                        st.erase(word);
                        q.push({word, steps+1});
                    }
                }

                word[pos] = o;
            }
        }

        return 0;
    }
};