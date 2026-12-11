class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_set<string>st;
        unordered_set<string>st1;
        int n=paths.size();
        for(int i=0;i<n;i++){
            st.insert(paths[i][0]);
            st.insert(paths[i][1]);
            st1.insert(paths[i][0]);
        }
        for(auto it:st){
            if(!st1.contains(it)) return it; 
        }
        return "";
    }
};