class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
         long  count = 0;
        for(long i =0;i<nums.size();i++){
            long sum = 0;
            for(long j =i;j<nums.size();j++){
                 sum += nums[j];
                if(sum == k){
                    count ++;
                }
            }
        }
        return count;
    }
};