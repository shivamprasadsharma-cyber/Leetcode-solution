class Solution {
public:
    string addBinary(string a, string b) {
       vector<string>s;
        int i = a.size()-1, j = b.size()-1;
        int carry = 0 , sum = 0;
        while(i>=0 && j>=0){
            if(a[i] == '0' && b[j] == '0' && carry == 0){
                s.push_back("0");
            }else if ( a[i] == '0' && b[j]== '0'&& carry == 1){
                s.push_back("1");
                carry =0;
            }else if(a[i] == '0' && b[j] == '1' && carry == 0){
                s.push_back("1");
                carry = 0;
            }
            else if( a[i] == '0' && b[j] == '1' && carry == 1){
                s.push_back("0");
                carry = 1;
            }else if( a[i] == '1' && b[j] == '0' && carry == 0){
                s.push_back("1");
                carry = 0;
            }else if( a[i] == '1' && b[j] == '0' && carry == 1){
                s.push_back("0");
                carry =1;
            }else if( a[i] == '1' && b[j] == '1' && carry == 0){
                s.push_back("0");
                carry = 1;
            }else{
                s.push_back("1");
                carry = 1;
            }
            i--,j--;
        }
        while(i>=0){
            if(carry == 0){
                string y(1,a[i]);
                s.push_back(y);
                carry = 0;
            }else{
                if(a[i] == '0'){ 
                   s.push_back("1");
                    carry = 0;
                }else{
                    s.push_back("0");
                    carry = 1;
                }
            }
            i--;
        }
        while(j>=0){
            if(carry == 0){
                 string y(1,b[j]);
                s.push_back(y);
                carry = 0;
            }else{
                if(b[j] == '0'){ 
                   s.push_back("1");
                    carry = 0;
                }else{
                    s.push_back("0");
                    carry = 1;
                }
            }
            j--;
        }
        if(carry == 1){
            s.push_back("1");
        }
        string ans = "";
        for (int x =s.size()-1;x>=0;x--){
            ans = ans + s[x];
        }
        return ans;
    }
};