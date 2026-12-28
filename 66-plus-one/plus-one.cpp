class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int> number;
        int sum = 0 , carry = 0 ,j = 0; 
        for(int i=digits.size()-1;i>=0;i--){
            sum = sum + digits[i] + carry;
            if(j==0){
                sum++;
                if(sum>9){
                    int remain = sum%10;
                    number.push_back(remain);
                    carry = 1;
                }
                else{
                    number.push_back(sum);
                    carry = 0;
                }
                j++;
            }
            else if(sum>9){
                int remain = sum%10;
                number.push_back(remain);
                carry = 1;
            }
            else{
                number.push_back(sum);
                carry = 0;
            }
            sum = 0;
        }
        if(carry == 1){
            number.push_back(carry);
        }
        for(int i=0;i<number.size()/2;i++){
            swap(number[i],number[number.size()-i-1]);
        }
        return number;
    }
};