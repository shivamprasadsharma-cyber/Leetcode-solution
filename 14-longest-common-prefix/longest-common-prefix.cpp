class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        vector<string>st1;
        st1.push_back(strs[0]);
        for(int i =1;i<strs.size();i++){
            vector<char>st2;
            for(int j=0;j<st1[0].length() && j < strs[i].length();j++){
                if(st1[0][j] == strs[i][j]){
                    st2.push_back(strs[i][j]);
                }else{
                    break;
                }
            }
            st1.clear();
            string temp(st2.begin(),st2.end());
            st1.push_back(temp);
        
        
        }
        return st1[0];
        
    }
};