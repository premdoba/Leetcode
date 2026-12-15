class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n = 1;
        for (int i=0; i<nums.size(); i++) {
            if (k*n == nums[i])
                n++;
        }
        return k*n;
    }
};