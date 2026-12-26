class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int left = 0;
        int right = 1;
        while (right < prices.size()){
            maxProfit = std::max((prices[right] - prices[left]), maxProfit);
            if (prices[right] < prices[left]){
                left = right;
                right++;
            }
            else{
                right++;
            }
        }
        return maxProfit;
    }
};


// brute force:

// o(n)^2 ; Look through every value, and every difference of value 
// Inneficient
