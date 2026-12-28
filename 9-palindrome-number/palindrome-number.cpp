class Solution {
public:
    bool isPalindrome(int x) {
        string str = to_string(x);
        string str1;
        for(int i=str.size()-1; i>=0;i--){
            str1.push_back(str[i]);
        }
        if(str == str1){
            return true;
        }
        else{
            return false;
        }
    }
};