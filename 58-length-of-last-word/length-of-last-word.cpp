class Solution {
public:
    int lengthOfLastWord(string s) {
        stringstream ss(s);
        vector<string> s1;
        string word;
        while(ss>>word){
            s1.push_back(word);
        }
        string ch = s1[s1.size()-1];
        int i= ch.size();
        return i;
    }
};