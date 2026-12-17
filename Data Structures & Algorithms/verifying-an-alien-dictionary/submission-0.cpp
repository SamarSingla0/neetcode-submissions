
class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int n = words.size();

        vector<int> mpp(26, 0);

        for(int i = 0; i < order.size(); i++) {
            mpp[order[i] - 'a'] = i;
        }

        for(int i = 0; i < n-1; i++) {
            string_view a = words[i];
            string_view b = words[i+1];

            int j = 0;

            for(; j < a.size(); j++) {
                if(j == b.size()) return false;

                if(a[j] != b[j]) {
                    if(mpp[a[j] - 'a'] > mpp[b[j] - 'a']) {
                        return false;
                    }
                    break;
                }
            }
        }

        return true;
    }
};
