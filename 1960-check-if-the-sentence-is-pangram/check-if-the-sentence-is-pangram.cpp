class Solution {
public:
    bool checkIfPangram(string sentence) {
        unordered_map<char , int>mpp;
        for(auto c : sentence){
            mpp[c]++;
        }
        return mpp.size()==26;
    }
};