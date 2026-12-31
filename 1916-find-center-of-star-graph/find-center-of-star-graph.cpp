class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int>indeg(n+2);

        for(auto vec : edges){
            int u = vec[0];
            int v = vec[1];

            indeg[v]++;
            indeg[u]++;
        }

        for(int i = 1 ; i < indeg.size() ; i++){
            if(indeg[i] == n){
                return i;
            }
        }
        return -1;
    }
};