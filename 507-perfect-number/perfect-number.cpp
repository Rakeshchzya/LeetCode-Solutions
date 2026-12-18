class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num<=1){
            return false;
        }
        long long total=0;
        for(long long i=1;i<=num/2;i++){
            if(num%i==0){
                total+=i;
            }
        }
        return total==num;
    }
};