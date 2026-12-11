class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int>vin(n+1,0);
        vector<int>vot(n+1,0);
        for(int i=0;i<trust.size();i++){
            vin[trust[i][1]]++;
            vot[trust[i][0]]++;
        }
        for(int i=1;i<vin.size();i++){
            if(n-1==vin[i] && vot[i]==0) return i;
        }
        return -1; 
    }
};