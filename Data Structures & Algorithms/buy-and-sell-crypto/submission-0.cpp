class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        for (int i =0; i < prices.size(); i++){
            int buyprice = prices[i];
            for (int j = i + 1; j < prices.size(); j++){
                int sellprice = prices[j];
                if ((sellprice - buyprice) > profit){
                    profit = sellprice - buyprice;
                }
            }
        }
        return profit;

    }
};
