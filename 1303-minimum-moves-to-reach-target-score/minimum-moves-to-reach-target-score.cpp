class Solution {
public:
    int minMoves(int target, int maxDoubles) {
        int count = 0;
        while(target>1 && maxDoubles>0){
            if(target % 2 != 0){
                target = target -1;
                count++;
            }else{
                target = target /2;
                maxDoubles--;
                count ++;
            }
        }
        count += target-1;
        return count;
    }
};