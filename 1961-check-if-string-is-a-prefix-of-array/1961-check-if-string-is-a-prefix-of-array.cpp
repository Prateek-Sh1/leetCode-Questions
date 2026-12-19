class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string st="";
        for(string sz:words){
            st+=sz;
            if(st==s)return true;
        }
        return false;
    }
};