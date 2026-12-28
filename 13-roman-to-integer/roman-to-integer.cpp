class Solution {
public:

    int val(char ch){
        switch(ch){
            case 'M':
                return 1000;
            case 'D':
                return 500;
            case 'C':
                return 100;
            case 'L':
                return 50;
            case 'X':
                return 10;
            case 'V':
                return 5;
            case 'I':
                return 1;
            default:
                return 0;
        }
    }
    int romanToInt(string s) {
        int sum=0;
        for(int i = 0;i<s.size();i++){
            if(val(s[i])>=val(s[i+1])){
                sum+=val(s[i]);
            }
            else{
                sum-=val(s[i]);
            }
        }
        return sum;
    }
};