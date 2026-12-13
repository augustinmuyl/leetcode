class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int a = cost[0], b = cost[1];

        for (int i = 2; i < cost.size(); ++i) {
            a = min(a + cost[i], b + cost[i]);
            swap(a, b);
        }

        return min(a, b);
    }
};