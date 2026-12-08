class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int maxone = 0;
        for(int i = 0; i < nums.size();i++){
            if(nums[i]==1){
                count = count + 1;
                if(count>maxone){
                    maxone = count;
                }
            }
            else{
                count = 0;
            }

        }
        return maxone;
    }
};