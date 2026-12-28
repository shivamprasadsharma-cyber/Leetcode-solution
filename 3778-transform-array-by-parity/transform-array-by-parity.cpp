class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        vector<int>v;
        int i=0;
        while(i<nums.size()){
            if(nums[i]%2==0){
                v.push_back(0);
            }
            else{
                v.push_back(1);
            }
            i++;
        }
        sort(v.begin(),v.end());
        return v;
    }
};