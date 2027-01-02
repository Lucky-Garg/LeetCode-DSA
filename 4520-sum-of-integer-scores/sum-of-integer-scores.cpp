class Solution {
public:
    void storeDigit(int n , unordered_map<int  , int>&mpp){
        while(n > 0){
            mpp[n%10]++;
            n/=10;
        }
    }
    int scoresSum(vector<int>& nums) {
        unordered_map<int , int>mpp;
        int sum = 0;
        for(auto x : nums){
            int curr = 0;
            storeDigit(x , mpp);
            for(auto it : mpp){
                if(it.second > 1){
                    curr = curr + (it.second * it.first);
                }
            }
            sum += curr;
            mpp.clear();
        }
        return sum;
    }
};