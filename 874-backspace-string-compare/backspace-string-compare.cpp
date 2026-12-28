class Solution {
private:
    void removeBackspaces(string& str) {
        int i = 0;

        while (i < str.size()) {
            if (str[i] != '#') {
                i++;
            } else if (i == 0) {
                str.erase(i, 1);      
            } else {
                str.erase(i - 1, 2);  
                i--;                  
            }
        }
    }

public:
    bool backspaceCompare(string s, string t) {
        removeBackspaces(s);
        removeBackspaces(t);

        return s == t;
    }
};