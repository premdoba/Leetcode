class Solution {
public:
    int hIndex(vector<int>& citations) {
        reverse(citations.begin(),citations.end());
        int h = 0;

        for (int i=0; i<citations.size(); i++) {
            if (i < citations[i])
                h++;
        }

        return h;
    }
};