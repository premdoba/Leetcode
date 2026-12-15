class Solution {
public:
    int minOperations(int k) {
        int min_op = INT_MAX;
        int ele = 1;

        while (ele <= k) {
            int op;
            if (k % ele == 0)
                op = ele + (k/ele) - 2;
            else
                op = ele + (k/ele) - 1;
            min_op = min(min_op, op);
            ele++;
        }

        if (min_op == INT_MAX)
            return 0;
        return min_op;
    }
};