class Solution {
public:
    bool rotateString(string s, string goal) {
        int k = 0;
        while(k<s.length()){
            string ans = s;
    reverse(ans.begin(),ans.end());
            reverse(ans.begin(),ans.begin()+k);
            reverse(ans.begin()+k,ans.end());
            if(ans == goal ){
                return true;
            }
            k++;
        }
        return false;
    }
};