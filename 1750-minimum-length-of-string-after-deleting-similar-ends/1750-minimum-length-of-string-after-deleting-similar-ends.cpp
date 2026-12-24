class Solution {
public:
    int minimumLength(string s) {

        while (s.size() > 1 && s[0] == s[s.size() -1]) {
            int n = s.size();
            int p = 1;
            int f = n-2;

            while (p < n && s[p] == s[0]) {
                p++;
            }
            while (f >= 0 && s[f] == s[n-1]) {
                f--;
            }
            if (p <= f) {
                s.erase(f+1);
                s.erase(s.begin(),s.begin() + p);
            } else {
                return 0;
            }
        }

        return s.size();
    }
};