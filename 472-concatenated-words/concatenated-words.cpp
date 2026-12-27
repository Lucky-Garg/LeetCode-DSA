class Solution {
public:
    unordered_map<string , bool>mpp;
    bool isConcatenated(string &s , unordered_set<string>&st){
        if(mpp.count(s)){
            return mpp[s];
        }
        for(int i = 0 ; i <s.size() ; i++){
            string pre = s.substr(0 , i+1);
            string suf = s.substr(i+1);

            if((st.count(pre) && st.count(suf)) || (st.count(pre) && isConcatenated(suf , st))){
                return mpp[s] = true;
            }
        }
        return mpp[s] = false;
    }
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        int n = words.size();
        unordered_set<string>st(begin(words) ,end(words));
        mpp.clear();
        vector<string>result;
        for(int  i = 0 ; i < n ; i++){
            string word = words[i];

            if(isConcatenated(word , st)){
                result.push_back(word);
            }
        }

        return result;
    }
};