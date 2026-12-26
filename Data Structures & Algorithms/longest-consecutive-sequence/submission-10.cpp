class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }

        // Inserts all elements in O(n) and automatically removes duplicates
        std::unordered_set<int> numSet(nums.begin(), nums.end());

        int retMax = 1;

        // Iterate over the set (not nums) to avoid repeating work on duplicates
        for (int num : numSet) {
            // Only start counting if 'num' is the beginning of a sequence
            if (numSet.count(num - 1) == 0) {
                int currMax = 1;

                while (numSet.count(num + currMax) > 0) {
                    currMax++;
                }

                retMax = std::max(retMax, currMax);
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

// etc...

// Optimal: HashMap

// if we want to be able to see if a value exists, after the next, we can
// insert into a hashmap, then access the first variable, and access next, until we get to a value zero
// once we get to that, then we can iterate to the next value in the array

// so o(n+n) -> o(n)


// Initial Thoughts

// The problem: Values aren't Ordered


// This doesn't allow us to see the order of consecutive items
// or keep track of how many come right before the other with only a +1 Different

// Naive Approach o(nlogn):
// Ordering list, then iterating through to see what how long each value is +1 difference
// Keep track of that within a variable (currMax), and then return the variable at the end

// Implementation:

// etc...

// Optimal: HashMap

// if we want to be able to see if a value exists, after the next, we can
// insert into a hashmap, then access the first variable, and access next, until we get to a value zero
// once we get to that, then we can iterate to the next value in the array

// so o(n+n) -> o(n)