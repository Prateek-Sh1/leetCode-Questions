class Solution {
public:
    int minimumBuckets(string hmt) {
        int n=hmt.length();
        for(int i=1;i<n-1;i++){
            if(hmt[i]=='H' && (hmt[i-1]!='.' && hmt[i+1]!='.')) return -1;
        }
        if((hmt[0]=='H' && hmt[1]!='.')||(hmt[n-1]=='H' && hmt[n-2]!='.')) return -1;
        int cnt=0;
        for(int i=0;i<n;i++){
            if(hmt[i]=='.' || hmt[i]=='x') continue;
            if(hmt[i]=='H'){
                if(i>0 && hmt[i-1]=='x')continue;
                else if(i+1<n && hmt[i+1]=='.'){
                    hmt[i+1]='x';
                    cnt++;
                }
                else if(i>0 && hmt[i-1]=='.') cnt++;
            }
        }

        return cnt;
    }
};