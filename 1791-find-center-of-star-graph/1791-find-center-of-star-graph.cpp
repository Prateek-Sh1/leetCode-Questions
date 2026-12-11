class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int u=edges[0][0];
        int v=edges[0][1];
        int u1=edges[1][0];
        int v1=edges[1][1];
        if(u==u1 || u==v1) return u;
        return v;
    }
};