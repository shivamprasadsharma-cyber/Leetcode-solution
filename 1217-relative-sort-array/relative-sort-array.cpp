class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        int j=0;
        int max =0;
        vector<int>v3;
      sort(arr1.begin(),arr1.end());
        while(j<arr2.size()){
            for(int i=0;i<arr1.size();i++){
                if(arr2[j]==arr1[i]){
                    v3.push_back(arr1[i]);
                }
            }
            j++;
            }
           for (int i = 0; i < arr1.size(); i++) {
    if (find(arr2.begin(), arr2.end(), arr1[i]) == arr2.end()) {
        v3.push_back(arr1[i]);
    }
}
        
        return v3;
    }
};