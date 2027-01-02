#include <cctype>
class Solution {
private:
    void removespace(string &s){
        int i= 0;
        while(i<s.length()){
            if(s[i]== ' '){
                i++;
            }else{
                break;
            }
        }
        s.erase(0,i);
    }
    int fun(char ch){
        return ch -'0';
    }

public:
    int myAtoi(string s) {
        removespace(s);
        int ans = 0;
        if(s[0] == '+'){
            for(int i=1;i<s.length();i++){
                if(isdigit(s[i])){
                  if (ans > 214748364 ||
                    (ans == 214748364 && fun(s[i]) > 7))  {
                        return 2147483647;
                    }
                    ans=ans*10+fun(s[i]);
                }else{
                    break;
                }
            }
        }
        else if (s[0] == '-'){
            for(int i=1;i<s.length();i++){
                if(isdigit(s[i])){
                 if (ans < -214748364 ||
                    (ans == -214748364 && fun(s[i]) > 8)){
                        return -2147483648;
                    }
                    ans=ans*10-fun(s[i]);
                }else{
                    break;
                }
            }
        }
        else if(isdigit(s[0])){
            for(int i=0;i<s.length();i++){
                if(isdigit(s[i])){
                    if (ans > 214748364 ||
                    (ans == 214748364 && fun(s[i]) > 7)){
                        return 2147483647;
                    }
                        ans=ans*10+fun(s[i]);
                }else{
                    break;
                }
            }
        }else{
            return ans;
        }
        return ans;
    }
};