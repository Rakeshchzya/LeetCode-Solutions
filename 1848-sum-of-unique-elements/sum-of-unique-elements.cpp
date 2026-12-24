class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        int sum=0;
        for(auto n:mp){
            if(n.second==1){
                sum +=n.first;
            }
        }
        return sum;
    }
};