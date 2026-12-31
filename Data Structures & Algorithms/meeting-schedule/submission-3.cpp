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
    bool canAttendMeetings(vector<Interval>& intervals) {
        vector<pair<int, int>> endings;
        for (auto& i : intervals) {
            endings.push_back({i.end, i.start});
        }
        sort(endings.begin(), endings.end());
        for (int i = 1; i < endings.size(); ++i) {
            if (endings.at(i - 1).first > endings.at(i).second) return false;
        }
        return true;
    }
};
