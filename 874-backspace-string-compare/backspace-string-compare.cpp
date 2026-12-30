class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string resultS = "";
        for(int i = 0 ; i < s.size() ; i++){
            if(resultS.empty() && s[i] == '#')continue;
            if(!resultS.empty() && s[i] == '#'){
                resultS.pop_back();
            }
            else{
                resultS.push_back(s[i]);
            }
        }
        string resultT = "";
        for(int i = 0 ; i < t.size() ; i++){
            if(resultT.empty() && t[i] == '#')continue;
            if(!resultT.empty() && t[i] == '#'){
                resultT.pop_back();
            }
            else{
                resultT.push_back(t[i]);
            }
        }

        return (resultS == resultT);
    }
};