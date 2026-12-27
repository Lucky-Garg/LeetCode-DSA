class Solution {
public:
    int strStr(string s, string t) {
        int n = s.size() , m = t.size();
        if(m > n)return -1;
        if(s == t)return 0;
        for(int i = 0 ; i <= n-m  ; i++){
            if(s.substr(i , m) == t){
                return i;
            }
        }
        return -1;
    }
};