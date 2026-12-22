class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int num = 1;
        for (int i=1; i<n; i++) {
            if (arr[i] == arr[i-1])
                num++;
            else
                num = 1;

            if (num > n/4) 
                return arr[i];
        }
        return arr[arr.size()-1];
    }
};