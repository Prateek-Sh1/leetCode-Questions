class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>mp;
        for(string it:arr){
            mp[it]++;
        }
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1 && k==1) return arr[i];
            if(mp[arr[i]]==1) k--;
        }
        return "";

    }
};