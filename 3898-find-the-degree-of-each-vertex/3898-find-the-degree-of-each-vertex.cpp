class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<int>rs(n,0);
        for(int i=0;i<n;i++){
            int nt=0;
            for(int j=0;j<m;j++){
                if(matrix[i][j]==1) nt++;
            }
            rs[i]=nt;
        }
        return rs;
    }
};