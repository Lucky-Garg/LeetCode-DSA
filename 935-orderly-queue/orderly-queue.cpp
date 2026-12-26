class Solution {
public:
    string orderlyQueue(string s, int k) {
        if(k > 1){
            sort(begin(s) , end(s));
            return s;
        }
        string ans = s;
        int n = s.size();
        for(int i = 1 ;i <= n-1 ; i++){
            string temp = s.substr(i) + s.substr(0 , i);
            ans = min(ans , temp);
        }
        return ans;
    }
};