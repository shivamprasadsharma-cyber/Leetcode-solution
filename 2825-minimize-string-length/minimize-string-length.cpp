#include <algorithm>
class Solution {
private:
    void leftdelete(string &s,int i){
        for(int j= s.size()-1;j>i;j--){
           if(s[j]== s[i]){
               s.erase(j,1);
               return;
           }
        }
    }
public:
    int minimizedStringLength(string s) {
       int i=0;
        while(i<s.length()){
            if(i==0){
                auto it = find(s.begin()+1,s.end(),s[i]);
                if(it!=s.end()){
                    s.erase(it);
                }else{
                    i++;
                }
            }else{
                //left deletion 
                leftdelete(s,i);
                // right deletion 
                auto it = find(s.begin()+i+1,s.end(),s[i]);
                if(it!=s.end()){
                    s.erase(it);
                }
                else{
                    i++;
                }
            }
        }
        return s.length();
    }
};