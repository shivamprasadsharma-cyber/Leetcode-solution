class Solution {
public:
    int mySqrt(int x) {
        int count =-1;
        int i = 1;
        while(x>=0){
            count++;
            x = x-i;
            i = i+2;
        }
        return count;
    }
};