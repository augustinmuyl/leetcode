class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> memo(cost.size() + 1);

        for (int i = 0; i < cost.size(); ++i) {
            if (i == 0 || i == 1)
                memo[i] = cost[i];
            else
                memo[i] = min(memo[i - 1] + cost[i], memo[i - 2] + cost[i]);
        }

        return min(memo[cost.size() - 1], memo[cost.size() - 2]);
    }
};