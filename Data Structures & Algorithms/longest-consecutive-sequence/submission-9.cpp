class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }

        std::sort(nums.begin(), nums.end());

        int retMax = 1;
        int currMax = 1;

        for (int i = 1; i < nums.size(); i++) {
            int prev = nums[i - 1];
            int curr = nums[i];

            if (curr == prev) {
                continue; // ignore duplicates; don't increment, don't reset
            }
            if (curr == prev + 1) {
                currMax++;
                retMax = std::max(currMax, retMax);
            } else {
                currMax = 1;
            }
        }

        return retMax;
    }
};



// Initial Thoughts

// The problem: Values aren't Ordered


// This doesn't allow us to see the order of consecutive items
// or keep track of how many come right before the other with only a +1 Different

// Naive Approach o(nlogn):
// Ordering list, then iterating through to see what how long each value is +1 difference
// Keep track of that within a variable (currMax), and then return the variable at the end

// Implementation: