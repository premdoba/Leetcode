class Solution {
public:
    bool reportSpam(vector<string>& message, vector<string>& bannedWords) {
        unordered_map<string, int> mp;
        for (int i=0; i<bannedWords.size(); i++) {
            mp[bannedWords[i]] = 2;
        }
        int check = 0;
        for (int i=0; i<message.size(); i++) {
            if (mp[message[i]] == 2) {
                check++;
            }
        }
        return check >= 2;
    }
};