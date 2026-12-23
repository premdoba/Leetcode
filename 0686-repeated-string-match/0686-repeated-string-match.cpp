class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        int count = 1;
        string c = a;
        
        while (c.size() < b.size()) {
            c += a;
            count++;
        }
        
        if (c.find(b) != string::npos)
            return count;
            
        c += a;
        count++;
        if (c.find(b) != string::npos)
            return count;
            
        return -1;
    }
};