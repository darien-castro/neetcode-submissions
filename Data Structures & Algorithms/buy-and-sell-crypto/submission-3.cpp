class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int r = 1;
        int sum = 0;
        while (r < prices.size()){
            int currentSum = prices[r] - prices[l];
            sum = std::max(currentSum, sum);
            if (prices[r] < prices[l]){
                l = r;
            }
            r++;
        }
        return sum;
    }
};
