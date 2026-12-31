class Solution {
public:
    int solve(vector<int>&nums , int idx , int x){
        if(idx == nums.size()){
            return x;
        }
        int pick = solve(nums , idx+1 , x ^ nums[idx]);
        int noPick = solve(nums , idx+1 , x);
        return pick + noPick;
    }
    int subsetXORSum(vector<int>& nums) {
        return solve(nums , 0 , 0);
    }
};