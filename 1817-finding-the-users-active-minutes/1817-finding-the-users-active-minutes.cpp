class Solution {
public:
    vector<int> findingUsersActiveMinutes(vector<vector<int>>& logs, int k) {
        sort(logs.begin(),logs.end());
        vector<int> ans(k,0);

        for (int i=0; i<logs.size(); i++) {
            unordered_set<int> s;
            int x = logs[i][0];
            while (i < logs.size() && logs[i][0] == x) {
                if (s.find(logs[i][1]) != s.end()) {
                    i++;
                    continue;
                }
                s.insert(logs[i][1]);
                i++;
            }
            ans[s.size()-1]++;
            i--;
        }

        return ans;
    }
};