class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int sm=0;
        vector<pair<int,int>>dir={{0,1},{0,-1},{1,0},{-1,0}};
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    // grid[i][j]=0;
                    for(auto it:dir){
                        int nr=it.first+i;
                        int nc=it.second+j;
                        if(nr<0 || nc<0 || nr>=n || nc>=m){
                            sm+=1;
                        }
                        if(nr>=0 && nc>=0 && nr<n && nc<m && grid[nr][nc]==0){
                            sm+=1;
                        }
                    }
                }
            }
        }
        return sm;
    }
};