class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
       int i=0;
       while(i<k){
           vector<int> update;
           for(int j=0;j<nums.size();j++){
               if(j==0){
                   if(nums[j]<=nums[j+1]){
                       update.push_back(nums[j]-1);
                   }
                   else{
                       update.push_back(nums[j]);
                   }
               }
               else if(j==nums.size()-1){
                   if(nums[j]>nums[j-1]){
                       update.push_back(nums[j]+1);
                   }
                   else{
                       update.push_back(nums[j]);
                   }
               }
               else{
                   if(nums[j]>nums[j-1] && nums[j]<=nums[j+1]){
                       update.push_back(nums[j]);
                   }
                   else{
                       if(nums[j]>nums[j-1]){
                           update.push_back(nums[j]+1);
                       }
                       else if(nums[j]<=nums[j+1]){
                           update.push_back(nums[j]-1);
                       }
                       else{
                           update.push_back(nums[j]);
                       }
                   }
               }
           }
           nums=update;
           i++;
       }
       return nums;
    }
};