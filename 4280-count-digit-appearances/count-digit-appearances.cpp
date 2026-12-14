class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int count=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            while(nums[i]>0){
                int sum= nums[i]%10;
                nums[i]/=10;
                if(sum==digit)
                count++;
            }
        }
        return count;
    }
};