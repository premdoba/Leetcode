class Solution {
public:
    string replaceDigits(string s) {
        char c = s[0];
        for (int i=1; i<s.size(); i++) {
            if (i % 2 != 0) {
                s[i] = c + s[i] - '0';
            } else {
                c = s[i];
            }
        }
        return s;
    }
};