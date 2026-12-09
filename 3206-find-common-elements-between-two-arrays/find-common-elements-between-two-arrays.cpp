class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mp1,mp2;
        for(auto n:nums1) mp1[n]++;
        for(auto n:nums2) mp2[n]++;

        int count1=0; int count2=0;
        for(int n:nums1){
            if(mp2.find(n) != mp2.end()){
                count1++;
            }
        }
        for(auto n:nums2){
            if(mp1.find(n) != mp2.end()){
                count2++;
            }
        }
        return{count1,count2};
    }
};