class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int>ans;
        int total = 0;
        for(int i=0; i<nums.size();i++){
            total += nums[i];
        }
        int leftsum=0;
        for(int j=0; j<nums.size();j++){
            int rightsum= total-leftsum-nums[j];
            int diff=abs(leftsum-rightsum);
            ans.push_back(diff);
            leftsum += nums[j];
        }
        return ans;
    }
};