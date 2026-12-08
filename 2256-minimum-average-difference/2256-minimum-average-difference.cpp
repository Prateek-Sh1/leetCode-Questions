class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
         int n=nums.size();
        long long cs=0;
        long long sum=0;
        int idx=0;
        for(int a:nums){
            sum+=a;
        }
        int cal=0;
        int mn=INT_MAX;
        for(int i=0;i<n;i++){
            long ls=cs+nums[i];
            long rs=sum-ls;
            if(i<n-1){
                cal=abs((ls/(i+1))-(rs/(n-i-1)));

            }
            else if(i==n-1){
                cal=abs(sum/n);
            }
            if(mn>cal){
                mn=cal;
                idx=i;
            }
            cs+=nums[i];
        }
        

        return idx;
    }
};