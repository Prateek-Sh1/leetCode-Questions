class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        vector<int>rs(n,0);
        for(int i=0;i<n;i++){
            mp[i]=nums[nums[i]];
        }
        for(int i=0;i<n;i++){
            nums[i]=mp[i];
        }
        return nums;
    }
};