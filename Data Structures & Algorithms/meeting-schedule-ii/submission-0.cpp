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
        int n = intervals.size();
        vector<int> startTimes(n);
        vector<int> endTimes(n);
        for(int i = 0; i < n; i++) {
            startTimes[i] = intervals[i].start;
            endTimes[i] = intervals[i].end;
        }
        sort(startTimes.begin(), startTimes.end());
        sort(endTimes.begin(), endTimes.end());

        int i = 0, j = 0;
        int maxRoomCount=0;
        int curRoomCount=0;
        while(i < n && j < n) {
            if(startTimes[i] < endTimes[j]) {
                curRoomCount += 1;
                maxRoomCount = max(maxRoomCount, curRoomCount);
                i++;
            } else {
                curRoomCount -=1;
                j++;
            }
        }
        return maxRoomCount;
    }
};
