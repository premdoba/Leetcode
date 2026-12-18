class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        long long n = nums.size();
        long long p = (n*(n-1)) / 2;
        unordered_map<int, int> s;

        for (int i=0; i<n; i++) {
            if (s.find(i - nums[i]) != s.end()) {
                p -= s[i - nums[i]];
            }
            s[i - nums[i]]++;
        }

        return p;
    }
};