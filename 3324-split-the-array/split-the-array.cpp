class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        int x = nums.size();
        vector <int> arr(x,0);
        int k=0;
        if(x<=4){
            for(int i=0;i<x;i++){
                for(int j=0;j<x;j++){
                    if(nums[i]==nums[j]){
                        arr[k]++;
                    }
                }
                k++;
            }
            int max =0;
            for(int j=0;j<x;j++){
                if(arr[j]>max){
                    max = arr[j];
                }
            }
            arr.clear();
            if(max<=2){
                return true;
            }
            else{
                return false;
            }
        }
        else{
            for(int i=0;i<x;i++){
                for(int j=0;j<x;j++){
                    if(nums[i]==nums[j]){
                        arr[k]++;
                    }
                }
                k++;
            }
            int max =0;
            for(int j=0;j<x;j++){
                if(arr[j]>max){
                    max = arr[j];
                }
            }
            arr.clear();
            if(max>2){
                return false;
            }
            else{
                return true;
            }
        }
    }
};