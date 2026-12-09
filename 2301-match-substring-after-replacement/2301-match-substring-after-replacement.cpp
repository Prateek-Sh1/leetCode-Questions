class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mapp) {
        vector<string>vc;
        unordered_map<char,unordered_set<char>>mp;
        int n=sub.length();
        int x=s.length();
        for(int i=0;i<=x-n;i++){
            string st=s.substr(i,n);
            vc.push_back(st);
        }
        for(int i=0;i<mapp.size();i++){
            mp[mapp[i][0]].insert(mapp[i][1]);
        }
        bool t;
        for(int i=0;i<vc.size();i++){
            t=true;
            string sn=vc[i];
            for(int j=0;j<n;j++){
                if(sn[j]==sub[j])continue;
                else if(!mp.contains(sub[j]) || !mp[sub[j]].contains(sn[j])){
                    t=false;
                    break;
                }
            }
            if(t) return true;
        }
        return false;
    }
};