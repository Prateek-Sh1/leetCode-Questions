class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int>in(n,0);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            in[v]++;
        }
        vector<int>x;
        for(int i=0;i<n;i++){
            if(in[i]==0) x.push_back(i); 
        }
        return x;
        
    }
};