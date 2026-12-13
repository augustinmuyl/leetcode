class Solution {
public:
    int climbStairs(int n) {
        if (n == 1)
            return 1;

        int a = 1, b = 2;

        for (int i = 2; i < n; ++i) {
            a = b + a;
            swap(b, a);
        }

        return b;
    }
};