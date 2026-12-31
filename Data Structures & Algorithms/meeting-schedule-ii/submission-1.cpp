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
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<int> start, end;
        for (auto& i : intervals) {
            start.push_back(i.start);
            end.push_back(i.end);
        }
        sort(start.begin(), start.end());
        sort(end.begin(), end.end());

        int count = 0;
        int ret = 0;
        int startIdx = 0;
        int endIdx = 0;
        while (startIdx < start.size() && endIdx < end.size()) {
            if (start.at(startIdx) < end.at(endIdx)) {
                ++startIdx;
                ++count;
            } else {
                --count;
                ++endIdx;
            }
            ret = max(ret, count);
        }
        return ret;
    }
};
