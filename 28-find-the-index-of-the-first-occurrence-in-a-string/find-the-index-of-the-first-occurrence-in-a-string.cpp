class Solution {
public:
    int strStr(string haystack, string needle) {
        int j =0,index,i=0,k=1;
        if(needle.empty()){
            return -1;
        }
        if(haystack.contains(needle)){
        while(i<haystack.size() && j<needle.size()){
            if(haystack[i]==needle[j]){
                i++;
                j++;
                index=i;
            }
            else{
                j=0;
                i=k++;
            }
        }
            return index-needle.size();
        }
        return -1;
    
}

};