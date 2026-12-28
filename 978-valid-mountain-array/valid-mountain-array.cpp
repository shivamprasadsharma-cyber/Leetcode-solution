class Solution {
    private :
    bool monoinc(vector<int>arr,int j){
        for(int i=0;i<j-1;i++){
            if(!(arr[i]<arr[i+1])) return false;
        }
        return true;
    }
    bool monodec(vector<int>arr,int j){
        for(int k=j;k<arr.size()-1;k++){
            if(!(arr[k]>arr[k+1])){
                return false;
            }
        }
        return true;
    }
public:
    bool validMountainArray(vector<int>& arr) {
        if(arr.size()<3)return false;
        int j = 0;
        int max = arr[0];
        for(int i= 1;i<arr.size();i++){
          if(max < arr[i]){
              max = arr[i];
              j= i;
          }
    }
    if(j==0 || j == arr.size()-1){
        return false;
    }
    else{
        if(monoinc(arr,j) && monodec(arr,j)){
        return true;
        }
        else{ 
        return false;
        }
        }
    
    }
};