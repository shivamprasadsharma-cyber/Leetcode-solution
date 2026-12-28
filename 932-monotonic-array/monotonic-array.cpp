class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int inc = 1;
        int dec = 1;
        for(int i =0;i<nums.size()-1;i++){
            if(nums[i]<=nums[i+1]){
                inc++;
            }
            if(nums[i]>=nums[i+1]){
                dec++;
            }
        }
        if(inc == nums.size()){
            return true;
        }
        else if(dec == nums.size()){
            return true;
        }
        else{
            return false;
        }
    }
};