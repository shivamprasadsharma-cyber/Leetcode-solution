class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>v1;
        vector<int>v2;
        vector<int>v3;
        for(int i=0;i<2*n;i++){
            if(i<n){
                v1.push_back(nums[i]);
            }
            else{
                v2.push_back(nums[i]);
            }
        }
        int i =0;
        int j=0;
        int k = 0;
        while(i<2*n){
            if(i%2==0){
                v3.push_back(v1[j++]);
            }else{
                v3.push_back(v2[k++]);
            }
            i++;
        }
        return v3;
    }
};