class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        
        int max = 0;
        
        int total = 0;
        for(int i = 0;i<gain.size();i++){
            total = gain[i] + total;
            
            if(max<total){
                max = total;
            }
        }
        return max;
        
    }
};