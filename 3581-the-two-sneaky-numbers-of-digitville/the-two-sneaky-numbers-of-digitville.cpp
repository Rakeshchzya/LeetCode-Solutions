class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int>ans;
        int count=0;
        for(int i=0;i<nums.size();i++){
             int count=0;
            for(int j=0; j<nums.size();j++){
                if(nums[i]==nums[j]){
                    count++;
                }
            }
            if(count==2 && find(ans.begin(),ans.end(),nums[i]) == ans.end()){
            ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};