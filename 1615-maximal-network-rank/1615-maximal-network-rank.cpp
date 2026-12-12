class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        vector<int>sg(n,0);
        vector<vector<int>>vt(n,vector<int>(n,0));
        for(auto it:roads){
            int u=it[0];
            int v=it[1];
            vt[u][v]=1;
            vt[v][u]=1;
            sg[u]++;
            sg[v]++;
        }
        int mx=0;
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(vt[i][j]==1){
                    mx=max(mx,sg[i]+sg[j]-1);
                }
                else mx=max(mx,sg[i]+sg[j]);
            }
        }
        return mx;
    }
};