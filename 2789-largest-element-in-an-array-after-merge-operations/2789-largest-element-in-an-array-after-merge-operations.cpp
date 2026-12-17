class Solution {
public:
    long long maxArrayValue(vector<int>& nums) {
        long long x = nums[nums.size() - 1];
        for (int i=nums.size()-2; i>=0; i--) {
            if (nums[i] <= x) 
                x += nums[i];
            else
                x = nums[i];
        }
        return x;
    }
};