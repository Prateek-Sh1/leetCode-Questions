class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>vt(26,0);
        for(char v:s){
            vt[v-'a']++;
        }
        int nt=0;
        sort(vt.begin(),vt.end());
        for(int i=0;i<26-k;i++){
            nt+=vt[i];
        }
        return nt;
    }
};