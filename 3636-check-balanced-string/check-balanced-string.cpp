class Solution {
private:
    int number(char s){
        if(s=='0'){
            return 0;
        }
        if(s=='1'){
            return 1;
        }
        if(s=='2'){
            return 2;
        }
        if(s=='3'){
            return 3;
        }
        if(s=='4'){
            return 4;
        }
        if(s=='5'){
            return 5;
        }
        if(s=='6'){
            return 6;
        }
        if(s=='7'){
            return 7;
        }
        if(s=='8'){
            return 8;
        }
        return 9;
    }
public:
    bool isBalanced(string num) {
        int evensum= 0,oddsum=0;
        for(int i=0;i<num.length();i++){
            if(i%2==0){
                evensum+=number(num[i]);
            }else{
                oddsum+=number(num[i]);
            }
        }
        if(evensum == oddsum)
            return true;
        
        return false;
    }
};