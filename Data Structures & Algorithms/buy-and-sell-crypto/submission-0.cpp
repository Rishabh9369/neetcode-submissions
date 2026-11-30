class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrices=prices[0];
        int maxProfit=0;
        for(int i=0;i<prices.size();i++){
           int profit=prices[i]-minPrices;
           if(profit>maxProfit){
            maxProfit=profit;
           }
           if(prices[i]<minPrices){
            minPrices=prices[i];
           }
        }
      return maxProfit;
    }
};
