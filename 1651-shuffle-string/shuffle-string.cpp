class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        string ans(s.size(),' ');
        int i = 0;
        while(i<s.size()){
            ans[indices[i]] = s[i];
            i++;
        }
        return ans;
    }
};