class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& intervals) {
        int count = 0;
        sort(intervals.begin(),intervals.end());
        for (int i=1; i<intervals.size(); i++) {
            int j = i;
            while (j < intervals.size() && intervals[j][0] <= intervals[i-1][1]) {
                count++;
                j++;
            }
        }
        return count;
    }
};