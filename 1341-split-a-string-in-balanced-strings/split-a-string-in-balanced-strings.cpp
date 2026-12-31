class Solution {
public:
    int balancedStringSplit(string s) {
        int split_count = 0,left_count = 0,right_count = 0;
        for(int i = 0; i<s.length();i++){
            if(s[i] == 'R'){
                right_count++;
            }
            if(s[i] == 'L'){
                left_count++;
            }
            if(left_count == right_count){
                split_count++;
                left_count = 0;
                right_count = 0;
            }
        }
        return split_count;
    }
};