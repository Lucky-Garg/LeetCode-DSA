class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>pref(n ,0);
        pref[0] = nums[0];
        for(int i = 1 ; i < n ; i++){
            pref[i] = nums[i] + pref[i-1];
        }
        int ans = INT_MAX;
        int idx = -1;
        for(int i = 0 ;i < n ; i++){
            long long left = pref[i] / (i+1);
            long long right = 0;
            if( i < n-1) right = (pref[n-1] - pref[i]) / (n-i-1);
            if(ans > abs(left - right)){
                ans = abs(left - right);
                idx = i;
            }
        }
        return idx;
    }
};