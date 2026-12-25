class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp(n+1);
        int prev2 = 0 ; //dp[0] = 0;
        int prev1 = 0; //dp[1] = 0;
        int ans = INT_MAX;
        for(int i = 2 ; i <= n ; i++){
            ans =  min(cost[i-1] + prev1 , cost[i-2] + prev2);
            prev2 = prev1;
            prev1 = ans;
        }
        return ans;
    }
};