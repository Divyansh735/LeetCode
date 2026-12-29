class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int total = 0;
        int left = 0;
        for(int i = 0;i<nums.size();i++){
            total = total + nums[i];
        }
        for(int i = 0;i<nums.size();i++){
            int rigth = total - left - nums[i];
            if(rigth == left){
                return i;
            }
            left = left + nums[i];
        }
        return -1;
    }
};