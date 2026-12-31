class Solution {
public:
    int arrangeCoins(int n) {
        int i = 0;
        long total = 0;
        int count = 0;
        while(total<=n){
            i = i+1;
            total = total +i;
            if(total<=n){
                count++;
            }
        }
        return count;
    }
};