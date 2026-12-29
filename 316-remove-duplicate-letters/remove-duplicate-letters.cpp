class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int>taken(26 , 0);
        vector<int>lastIdx(26 , 0);
        int n = s.size();
        for(int i = 0 ; i <n ; i++){
            lastIdx[s[i]-'a'] = i;
        }
        string result = "";
        result += s[0];
        taken[s[0] - 'a'] = 1;
        for(int  i = 1 ; i < n ; i++){
            char c = s[i];
            if(taken[c-'a'])continue;
            while((result.size() > 0) && (c < result.back() && lastIdx[result.back()-'a'] > i)){
                    taken[result.back()-'a'] = 0;
                    result.pop_back();
            }
            result.push_back(c);
            taken[c-'a'] = 1;
        }
        return result;
    }
};