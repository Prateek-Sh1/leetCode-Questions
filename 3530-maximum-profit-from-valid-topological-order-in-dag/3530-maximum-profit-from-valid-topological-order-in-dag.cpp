class Solution {
public:
    int sol(int msk,int n,vector<int>&aj,vector<int>& sr,vector<int>&sp){
        if(sp[msk]!=-1) return sp[msk];
        int nt=1;
        for(int i=0;i<n;i++){
            if((msk & (1<<i))!=0){
                nt++;
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if((msk & (1 << i)) == 0 && (msk & aj[i])==aj[i]){
                int vl1=sol(msk |(1<<i),n,aj,sr,sp);
                int vl2=nt*sr[i];
                ans=max(ans,vl1+vl2);
            }
        }
        return sp[msk]=ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& sr) {
        vector<int>aj(n);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            aj[v]|=(1<<u);
        }
        vector<int>sp(1<<n,-1);
        return sol(0,n,aj,sr,sp);
    }
};