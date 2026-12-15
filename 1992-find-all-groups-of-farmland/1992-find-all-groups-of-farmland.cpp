class Solution {
public:
    // vector<pair<int,int>>d={{0,1},{1,0}};
    pair<int,int> dfs(int i,int j,vector<vector<int>>& land,int n,int m){
        if(i<0 || j<0 || i>=n || j>=m || land[i][j]!=1) return {INT_MIN,INT_MIN};
        land[i][j]=2;
        pair<int,int>rgt=dfs(i,j+1,land,n,m);
        pair<int,int>dwn=dfs(i+1,j,land,n,m);
        int a=max(rgt.first,dwn.first);
        int b=max(rgt.second,dwn.second);
        return {a==INT_MIN?i:a,b==INT_MIN?j:b};
        
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>rs;
        pair<int,int>ns;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    ns=dfs(i,j,land,n,m);
                    rs.push_back({i,j,ns.first,ns.second});
                }
            }
        }
        return rs;
    }
};