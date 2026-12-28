class Solution {
public:
    vector<int> constructTransformedArray(vector<int>& nums) {
        vector <int> result;
        int x = nums.size();
        for(int i=0;i<x;i++){
            if(nums[i]>0){
                result.push_back(nums[(i+nums[i])%x]);
            }
            if(nums[i]<0){
                int k = (i + nums[i])%x;             result.push_back(nums[(x+k)%x]);
            }
            if(nums[i] == 0){
                result.push_back(nums[i]);
            }
        }
        return result;
    }
};