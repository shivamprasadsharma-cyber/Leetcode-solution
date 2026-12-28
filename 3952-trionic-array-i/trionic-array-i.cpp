class Solution {
    private:
    bool inc(vector<int>v,int p,int k){
        for(int i=k;i<p;i++){
            if(v[i]>=v[i+1]){
                return false;
            }
        }
        return true;
    }
    bool dec(vector<int>v,int q,int x){
        for(int i=x;i<q;i++){
            if(v[i]<=v[i+1]){
                return false;
            }
        }
        return true;
    }
public:
    bool isTrionic(vector<int>& nums) {
        int p =0,q=0;
        if(nums.size()<=3){
            return false;
        }
        for(int i=1;i<nums.size()-1;i++){
            if(nums[i-1]<nums[i]&&nums[i]>nums[i+1]){
                p=i;
            }
            if(nums[i-1]>nums[i]&&nums[i]<nums[i+1]){
                q=i;
            }
        }
        if(p==0 || p==(nums.size()-1)||q==0||q==(nums.size()-1)){
            return false;
        }
        if(inc(nums,p,0)&&dec(nums,q,p)&&inc(nums,nums.size()-1,q)){
            return true;
        }
        else{
            return false;
        }
    }
};