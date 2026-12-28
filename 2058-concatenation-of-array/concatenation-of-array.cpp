class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int i =0;
        vector<int>ans;
        while(i<2){
            for(int j=0;j<nums.size();j++){
                ans.push_back(nums[j]);
            }
           i++; 
        }
        return ans;
    }
};