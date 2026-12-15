class Solution {
public:
    int maxProduct(int n) {
        int m=0;
        int r=0;
        while(n>0){
            int digit = n%10;
            if(digit>m){
                r=m;
                m=digit;
            }else if(digit > r){
                r=digit;
            }
            n /= 10;
        }
        return m*r;
    }
};