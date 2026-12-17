class Solution {
public:
    int maximumSwap(int num) {
        string s = to_string(num);
        string a = s;
        sort(a.begin(), a.end(),greater<int>());
        int max_val = 0;
        int idx = INT_MAX;

        for (int i=0; i<a.size(); i++) {
            if (a[i] != s[i]) {
                max_val = a[i] - '0';
                idx = i;
                break;
            }
        }

        if (idx == INT_MAX)
            return num;

        for (int i=s.size()-1; i>=idx; i--) {
            if (s[i] - '0' == max_val) {
                swap(s[i],s[idx]);
                break;
            }
        }


        num = stoi(s);
        return num;
    }
};