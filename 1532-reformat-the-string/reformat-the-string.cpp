class Solution {
private:
     int checking(string s){
         int ch = 0,num = 0;
         for(int i=0;i<s.size();i++){
             if(tolower(s[i])>='a' && tolower(s[i])<='z'){
                 ch++;
             }
             else if(s[i]>='0' && s[i]<='9'){
                 num++;
             }
         }
         return num-ch;
     }
     string prem(string s){
         vector<char>alpha;
         vector<char> num;
         vector<char> ans;
         for(int i=0;i<s.size();i++){
             if(s[i]>='a' && s[i]<='z' || s[i]>='A' && s[i]<='Z'){
                 alpha.push_back(s[i]);
             }
             else{
                 num.push_back(s[i]);
             }
         }
         int k=0,j=0;
         for(int i=0;i<s.size();i++){
             if(i%2==0){
                 ans.push_back(num[k++]);
             }
             else{
                 ans.push_back(alpha[j++]);
             }
         }
         string finalans(ans.begin(),ans.end());
         return finalans;
     }
     string prem1(string s){
         vector<char>alpha;
         vector<char> num;
         vector<char> ans;
         for(int i=0;i<s.size();i++){
             if(s[i]>='a' && s[i]<='z' || s[i]>='A' && s[i]<='Z'){
                 alpha.push_back(s[i]);
             }
             else{
                 num.push_back(s[i]);
             }
         }
         int k=0,j=0;
         for(int i=0;i<s.size();i++){
             if(i%2!=0){
                 ans.push_back(num[k++]);
             }
             else{
                 ans.push_back(alpha[j++]);
             }
         }
         return string (ans.begin(),ans.end());
     }
public:
    string reformat(string s) {
        vector<char>ans;
        if(abs(checking(s))==1 || abs(checking (s))==0){
            if(checking(s)==0 || checking (s) ==1){
                return prem(s);
            }
            else{
                return prem1(s);
            }
        }else{
            string finalans(ans.begin(),ans.end());
            return finalans;
        }
    }
};