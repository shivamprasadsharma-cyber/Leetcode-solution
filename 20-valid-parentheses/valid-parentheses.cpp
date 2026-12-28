class Solution {
public:
    
    int val(char ch){
        if(ch=='(' or ch==')'){
            return 1;
        }
        else if(ch == '[' or ch==']'){
            return 2;
        }
        else{
            return 3;
        }
    }

    bool isValid(string s) {
        vector<char>st;
        for(int i=0;i<s.size();i++){
            if(s[i]=='{' or s[i]=='(' or s[i]=='['){
                st.push_back(s[i]);
            }else{
                if(st.size()==0){
                    return false;
                }
                else if(val( st.back())== val(s[i]) ){
                    st.pop_back();
                }else{
                    return false;
                }
            }
        }if(st.empty()){
            return true;
        }
        return false;
    }
};