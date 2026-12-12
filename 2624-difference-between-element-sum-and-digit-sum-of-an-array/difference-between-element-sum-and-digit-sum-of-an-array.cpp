class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int total =0;
        for(int i=0; i<nums.size();i++){
            total += nums[i];
        }
        int sum=0;
        for(int j=0;j<nums.size();j++){
            while(nums[j]>0){
                int digit = nums[j]%10;
                sum += digit;
                nums[j] = nums[j]/10;
            }
        }
        return abs(total-sum);
    }
};