class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;
        vector<int>v1;
        for(int i=0;i<nums.size(); i++){
            if(nums[i] == val){
                nums[i] = -1;
                k++;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=-1){
                v1.push_back(nums[i]);
            }         
        }
        nums = v1;
        return nums.size();
    }
};