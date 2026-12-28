class Solution {
    private:
         bool isPalindrome(const string& s) {
         int left = 0;
         int right = s.length() - 1;
         while (left < right) {
             if (s[left] != s[right]) {
                 return false;
        }
         left++;
         right--;
    }
    return true;
}

public:
    string longestPalindrome(string s)  {
        int longest = 0;
        string ans = "";
        for (int i = 0; i < s.length(); i++) {
            string output = "";

            for (int j = i; j < s.length(); j++) {
               output.push_back(s[j]);
                if (output.length() > longest && isPalindrome(output)) {
                    longest = output.length();
                    ans = output;
                }
            }
        }

        return ans;
    }
};