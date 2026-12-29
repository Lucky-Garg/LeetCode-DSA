class Solution {
public:
    int n ;
    int solve(vector<int>&arr , int curr , int prev , vector<vector<int>>&dp){
        if(curr == n){
            return  0;
        }
        if(dp[curr][prev+1] != -1){
            return dp[curr][prev+1];
        }
        int pick = 0;
        if(prev == -1 || arr[curr] > arr[prev]){
            pick = 1 + solve(arr , curr+1 , curr , dp);
        }
        int notPick = solve(arr , curr+1 , prev , dp);

        return dp[curr][prev+1] = max(pick , notPick);
    }
    int lengthOfLIS(vector<int>& nums) {
        n = nums.size();
        vector<vector<int>>dp(n , vector<int>(n+1 , -1));
        return solve(nums , 0 , -1 , dp);

    }
};