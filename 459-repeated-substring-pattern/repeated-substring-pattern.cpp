class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = s.size();
        for(int i = 1 ; i <= n/2 ; i++){
            if(n%i == 0){
                string ans = "";
                string temp  = s.substr(0 , i);

                int k = n/i;
                for(int i = 0 ; i < k ; i++){
                    ans += temp;
                }

                if(ans == s)return true;
            }

        }
        return false;
    }
};