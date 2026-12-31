class Solution {
public:
    string makeGood(string s) {
        
        int i = 0;
        while(i+1<s.length()){
            if(toupper(s[i]) == toupper(s[i+1]) && s[i]!=s[i+1]){
                s.erase(i,2);
                if(i>0){
                    i--;
                }
            }else{
                i++;
            }
        }
        return s;
    }
};