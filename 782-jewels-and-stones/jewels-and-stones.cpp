class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count=0;
        for(auto i=0;i<jewels.size();i++)
        {
            for(auto j=0;j<stones.size();j++)
            {
                if(jewels[i]==stones[j])
                {
                    count++;
                }
            }
        }
         return count;
    }
};