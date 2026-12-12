class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int total =0;
        int sum=0;
        for(int i=0; i<nums.size();i++){
            total += nums[i];
            while(nums[i]>0){
                int digit = nums[i]%10;
                sum += digit;
                nums[i] = nums[i]/10;
            }
        }
        return abs(total-sum);
    }
};