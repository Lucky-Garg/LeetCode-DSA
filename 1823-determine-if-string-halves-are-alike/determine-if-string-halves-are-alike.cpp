class Solution {
public:
    int countVowel(string s){
        int cnt = 0;
        for(auto c : s){
            if(c == 'a' || c == 'e' || c =='i' || c == 'o' || c== 'u'||
               c == 'A' || c == 'E' || c =='I' || c == 'O' || c== 'U'){
                cnt++;
               }
        }
        return cnt;
    }
    bool halvesAreAlike(string s) {
        int n = s.size()/2;
        string a = s.substr(0 , n);
        string b = s.substr(n);
        cout << a << " " << b;
        return countVowel(a) == countVowel(b);
    }
};