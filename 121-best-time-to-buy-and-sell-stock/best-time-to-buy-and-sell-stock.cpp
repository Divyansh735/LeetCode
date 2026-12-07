class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice = prices[0];
        int maxgain = 0;
        int profit;
        for(int i = 0; i < prices.size();i++){
            if(prices[i] < minprice){
                minprice = prices[i];
            }
                 profit = prices[i] - minprice;
                  if(profit > maxgain){
                    maxgain = profit;
            }
            
            
                 
            
            

        }
         return maxgain;
    }
    
};