class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;

        for (int i=0; i<s.size(); i++) {
            mp[s[i]]++;
        }
        vector<int> v;
        for (auto a : mp) {
            v.push_back(a.second);
        }
        sort(v.begin(),v.end());

        int del = 0;
        for (int i=0; i<(int)v.size()-k; i++) {
            del += v[i];
        }
        return del;
    }
};