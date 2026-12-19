class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string newS = "";
        int i  = 0;
        while(newS.size() < s.size() && i < words.size()){
            newS += words[i];
            i++;
        }
        cout << newS;
        if(newS == s){
            return true;
        }
        return false;
    }
};