class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vt1(grid.begin(),grid.end());
        vector<vector<int>>vt2(grid.begin(),grid.end());
        for(int i=1;i<n;i++){
            for(int j=1;j<m-1;j++){
                if(vt1[i][j]==1){
                    vt1[i][j]=min({vt1[i-1][j-1],vt1[i-1][j],vt1[i-1][j+1]})+1;
                }
            }
        }
        for(int i=n-2;i>=0;i--){
            for(int j=1;j<m-1;j++){
                if(vt2[i][j]==1){
                    vt2[i][j]=min({vt2[i+1][j-1],vt2[i+1][j],vt2[i+1][j+1]})+1;
                }
            }
        }
        int sm=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vt1[i][j]!=0)sm+=(vt1[i][j]-1);
                if(vt2[i][j]!=0)sm+=(vt2[i][j]-1);
            }
        }
        return sm;
    }
};