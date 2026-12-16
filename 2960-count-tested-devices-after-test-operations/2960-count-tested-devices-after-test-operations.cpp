class Solution {
public:
    int countTestedDevices(vector<int>& batteryPercentages) {
        int tested = 0;
        for (int i=0; i<batteryPercentages.size(); i++) {
            if (batteryPercentages[i] - tested <= 0)
                continue;
            if (batteryPercentages[i] > 0)
                tested++;
        }
        return tested;
    }
};