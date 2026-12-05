class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string res="";
        for(char &c:s){
            if(st.size()==0){
                st.push(c);
            }
            else{
                if(st.top()==(c-1) || st.top()==c+1 || st.top()==c+25 || st.top()==c-25){
                    st.pop();
                }
                else{
                    st.push(c);
                }
            }
        }
        while(st.size()>0){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};