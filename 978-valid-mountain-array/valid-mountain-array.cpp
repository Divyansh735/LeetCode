class Solution {
public:
    bool validMountainArray(vector<int>& arr) {

        if(arr.size() < 3) {
            return false;
        }

        int max = arr[0];
        int peak = 0;

        for(int i = 1; i < arr.size(); i++) {
            if(arr[i] > max) {
                max = arr[i];
                peak = i;
            }
        }

        if(peak == 0 || peak == arr.size()-1) {
            return false;
        }

        
        for(int i = 1; i <= peak; i++) {
            if(arr[i-1] >= arr[i]) {
                return false;
            }
        }

        
        for(int j = peak+1; j < arr.size(); j++) {
            if(arr[j-1] <= arr[j]) {
                return false;
            }
        }

        return true;
    }
};