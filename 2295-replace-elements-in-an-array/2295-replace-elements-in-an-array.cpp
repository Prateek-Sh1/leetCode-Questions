class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& opr) {
        int n=nums.size();
        int m=opr.size(); 
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        } 
        for(int i=0;i<m;i++){
            if(mp.contains(opr[i][0])){
                mp[opr[i][1]]=mp[opr[i][0]];
                mp.erase(opr[i][0]); 
            }
        }
        for(auto it:mp){
            nums[it.second]=it.first;
        }
        return nums; 
    }
};