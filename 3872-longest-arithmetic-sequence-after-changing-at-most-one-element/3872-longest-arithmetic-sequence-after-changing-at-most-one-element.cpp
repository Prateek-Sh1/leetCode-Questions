class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>pr(n,0);
        vector<int>sf(n,0);
        pr[0]=1;
        pr[1]=2;
        sf[n-1]=1;
        sf[n-2]=2;
        int mx=INT_MIN;
        for(int i=2;i<n;i++){
            if((nums[i]-nums[i-1])==(nums[i-1]-nums[i-2])){
                pr[i]=pr[i-1]+1;
            }
            else{
                pr[i]=2;
            }
            mx=max(mx,pr[i]);
        }
        for(int i=n-3;i>=0;i--){
            if((nums[i+1]-nums[i])==(nums[i+2]-nums[i+1])){
                sf[i]=sf[i+1]+1;
            }
            else{
                sf[i]=2;
            }
            mx=max(mx,sf[i]);
        }
        for(int i=0;i<n;i++){
            int l=(i-1>=0)?pr[i-1]:0;
            int r=(i+1<n)?sf[i+1]:0;
            mx=max(mx,l+1);
            mx=max(mx,r+1);
            if(i-2>=0 && i+2<n && (nums[i-1]-nums[i-2])==(nums[i+2]-nums[i+1]) && 
            (nums[i+1]-nums[i-1])==2*(nums[i+2]-nums[i+1])) mx=max(mx,l+r+1);
            else if(i-2>=0 && i+1<n && 2*(nums[i-1]-nums[i-2])==(nums[i+1]-nums[i-1])) mx=max(mx,l+2);
            else if(i-1>=0 && i+2<n && 2*(nums[i+2]-nums[i+1])==(nums[i+1]-nums[i-1])) mx=max(mx,r+2);
        }
        return mx;
    }
};