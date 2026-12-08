class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int>mp;
        vector<int>ans;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
        for(auto i:mp){
            ans.push_back(i.first);
        }
        sort(ans.begin(),ans.end(), [&](int a, int b){
            if(mp[a] == mp[b]){
                return a>b;
            }
            return mp[a]<mp[b];
        });
        vector<int>result;
        for(int i=0; i<ans.size();i++){
            for(int j=0; j<mp[ans[i]]; j++){
                result.push_back(ans[i]);
            }
        }
        return result;
    }
};