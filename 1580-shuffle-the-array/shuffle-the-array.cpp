class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> temp(2 * n);
       for(int i = 0, j = n; i < n; i++, j++){
            temp[i*2] = nums[i];
            temp[i*2+1] = nums[j];

        }
        return temp;
           
    }
};