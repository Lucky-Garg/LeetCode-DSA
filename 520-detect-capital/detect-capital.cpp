class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.size();
        int capital = 0 , lower = 0;
        for(int i = 0 ; i < word.size() ; i++){
            if(isupper(word[i]))capital++;
            else lower++;
        }  
        if(capital == 1 && !isupper(word[0]))return false;
        if(capital > 1 && lower>=1)return false;
        return true;
    }
};