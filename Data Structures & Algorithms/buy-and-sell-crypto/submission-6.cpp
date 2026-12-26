class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() == 1){
            return 0;
        }
        int max = 0;
        int l = 0;
        int r = 1;
        while (r < prices.size()){
            max = std::max(max, (prices[r] - prices[l]));
            if (prices[r] < prices[l]){
                l = r;
            }
            r++;
        }
        return max;
    };
};



// Initial Thoughts: 

// Brute Force Approach:

// Say we we calculated every single possible Buy / Sell Option and stored the std::max()
// value at every point. Eventually, we would come across the best profit. 
// Unfortunately Though, this approach is O(n^2)


// Optimized Approach:

// Sliding Window

// We can start with a left and right pointer, moving the right pointer across for every value that is less than l
// now assume we find a value on right pointer that is greater than left, since then, we've gone through the
// prices at this point, we can just move left pointer to right and move across the array 
