class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        vector<int>ans;
        int i=0;
        while(i<nums.size()*2){
            if(i<nums.size()){
                ans.push_back(nums[i]);
            }
            else{
                ans.push_back(nums[2*nums.size()-i-1]);
            }
            i++;
        }
        return ans;
    }
};