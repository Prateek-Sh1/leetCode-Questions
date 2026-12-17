class Solution {
public:
    int findShortestCycle(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int mn=INT_MAX;
        for(int i=0;i<n;i++){
            vector<int>pr(n,-1);
            vector<int>dis(n,-1);
            queue<int>q;
            q.push(i);
            dis[i]=0;
            while(q.size()>0){
                int u=q.front();
                q.pop();
                for(int v:adj[u]){
                    if(dis[v]==-1){
                        q.push(v);
                        pr[v]=u;
                        dis[v]=dis[u]+1;
                    }
                    else if(v!=pr[u]){
                        mn=min(mn,dis[u]+dis[v]+1);
                    }
                }
            }
        }
        return mn==INT_MAX?-1:mn;
    }
};