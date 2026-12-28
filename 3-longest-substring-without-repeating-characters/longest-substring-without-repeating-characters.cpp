class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int count =0;
        for(int i=0;i<s.length();i++){
            string output= "";
            for(int j=i;j<s.length();j++){
              if(output.find(s[j])!= string :: npos){
                  break;
              }
              output.push_back(s[j]);
            }
            if(count<output.length()){
                count=output.length();
            }
         }
         return count;
    }
};