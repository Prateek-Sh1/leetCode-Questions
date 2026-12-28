class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<bool>vis(n,false);

        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int x=max(0,i-lights[i]);
                int y=min(n-1,i+lights[i]);
                diff[x]+=1;
                diff[y+1]-=1;
            }
        }
        int act=0;
        for(int i=0;i<n;i++){
            act+=diff[i];
            if(act>0){
                vis[i]=true;
            }
        }
        int cnt=0;
        int i=0;
        while(i<n){
            if(vis[i]==false){
                int ctr=min(n-1,i+1);
                
                int x=max(0,ctr-1);
                int y=min(n-1,ctr+1);
                for(int j=x;j<=y;j++){
                    vis[j]=true;
                }
                cnt++;
            }
            i++;
        }
        
        return cnt;
    }
};