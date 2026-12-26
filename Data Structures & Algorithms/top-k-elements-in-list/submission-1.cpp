class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        vector<vector<int>> freq(nums.size() + 1);

        for (int n : nums) {
            count[n] = 1 + count[n];
        }
        for (const auto& entry : count) {
            freq[entry.second].push_back(entry.first);
        }

        vector<int> res;
        for (int i = freq.size() - 1; i > 0; --i) {
            for (int n : freq[i]) {
                res.push_back(n);
                if (res.size() == k) {
                    return res;
                }
            }
        }
        return res;
    }
};



// Thought: Hash Map

// If we need to keep track of a value, and the amount of times seen, a 
// hashmap is a perfect data structure for that case


// we can have an integer represent the value, and amount of times it has popped up like so: (number, occurance amount)


// then, after inserting all elements, we can loop through all values in the hash map, and find the largest, 
// remove it, then find the largest k amount of times repeating that

// Time Complexity:
// This is unfortunately O(n^2 * k), which reduces to O(n^2)