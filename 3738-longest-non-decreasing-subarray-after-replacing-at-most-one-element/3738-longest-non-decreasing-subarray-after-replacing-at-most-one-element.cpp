class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int>pr(n,0);
        vector<int>sf(n,0);
        pr[0]=1;
        sf[n-1]=1;
        int mx=INT_MIN;
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                pr[i]=pr[i-1]+1;
            }
            else{
                pr[i]=1;
            }
            mx=max(mx,pr[i]);
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                sf[i]=sf[i+1]+1;
            }
            else{
                sf[i]=1;
            }
            mx=max(mx,sf[i]);
        }
        for(int i=0;i<n;i++){
            int lr=(i-1>=0)?pr[i-1]:0;
            int rg=(i+1<n)?sf[i+1]:0;
            mx=max(mx,lr+1);
            mx=max(mx,rg+1);
            if(i-1>=0 && i+1<n && nums[i-1]<=nums[i+1]){
                mx=max(mx,lr+rg+1);
            }
        }
        return mx;

    }
};