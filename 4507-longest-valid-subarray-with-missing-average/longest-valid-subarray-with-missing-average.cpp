class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int , int>mpp;
        int maxLen  = 0;
        for(int i = 0 ; i < n ; i++){
            long long sum = 0;
            for(int j = i ; j < n ; j++){
                mpp[nums[j]]++;
                sum += nums[j];
                int len = j-i+1;
                long long avg = sum / len;
                if(sum % len == 0 && !mpp[avg]){
                    maxLen = max(maxLen , len);
                }
            }
            mpp.clear();
        }
        return maxLen;
    }
};