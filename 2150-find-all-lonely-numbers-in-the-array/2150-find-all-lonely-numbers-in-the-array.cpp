class Solution {
public:
    vector<int> findLonely(vector<int>& nums) {
        vector<int> ans;
        sort(nums.begin(),nums.end());
        for (int i=0; i<nums.size(); i++) {
            if (i-1 >= 0) {
                if (nums[i-1] != nums[i] - 1 && nums[i-1] != nums[i]);
                else
                    continue;
            }
            if (i+1 < nums.size()) {
                if (nums[i+1] != nums[i] + 1 && nums[i+1] != nums[i]);
                else
                    continue;
            }
            ans.push_back(nums[i]);
        }
        return ans;
    }
};