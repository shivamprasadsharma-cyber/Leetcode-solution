class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows==1 || numRows==0){
            return s;
        }
        vector<string> rows(numRows);
        string ans="";
        int k = 0;

        while (k < s.size()) {
                int i = 0;

                while (i < numRows && k < s.size()) {
                rows[i++].push_back(s[k++]);
    }

    i = numRows - 2;

    while (i > 0 && k < s.size()) {
        rows[i--].push_back(s[k++]);
    } 
}
    int i=0;
    while(i<numRows){
        ans = ans + rows[i];
        i++;
    }
    return ans;
    }
};