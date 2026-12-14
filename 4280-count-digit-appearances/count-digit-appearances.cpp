class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int count=0;
        for(int i=0;i<nums.size();i++){
            int n = nums[i];
            while(n>0){
                int sum = n%10;
                n = n/10;
                if(sum==digit)
                count++;
            }
        }
        return count;
    }
};