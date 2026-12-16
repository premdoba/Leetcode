class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int i=0,j=0;

        for (int idx=0; idx<commands.size(); idx++) {
            if (commands[idx] == "RIGHT")
                j++;
            else if (commands[idx] == "LEFT")
                j--;
            else if (commands[idx] == "UP")
                i--;
            else
                i++;
        }

        return (i * n) + j;
    }
};