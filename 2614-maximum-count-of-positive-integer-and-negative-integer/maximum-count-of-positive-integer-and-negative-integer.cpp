class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int pos=0;
        int neg=0;
        for(int i=0; i<nums.size();i++){
            int n = nums[i];
            if(n>0){
                pos++;
            }else if(n<0){
                neg++;
            }
        }
        return max(pos,neg);
    }
};