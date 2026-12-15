/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& arr) {
        int n = arr.size();
        sort(arr.begin(), arr.end(), [](auto& x, auto& y) {
            return x.start < y.start;
        });

        for(int i = 1; i < arr.size(); i++) {
            if(arr[i].start < arr[i - 1].end) return false;
        }

        return true;
    }
};
