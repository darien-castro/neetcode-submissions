class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> ocrns; // <num, occurances>
        std::vector<int> topFreq; // return vector
        for(int i = 0; i < nums.size(); i++){
            ocrns[nums[i]]++; // inserting every value
        }
        for (int i = 0; i < k; i++){
            int maxFrequency = 0;
            int currMaxItem = 0;
            for (auto& item : ocrns){
                if (item.second > maxFrequency){
                    maxFrequency = item.second;
                    currMaxItem = item.first;
                }
            }
            topFreq.push_back(currMaxItem);
            ocrns.erase(currMaxItem);
        }
        return topFreq;
    }
};




// Thought: Hash Map

// If we need to keep track of a value, and the amount of times seen, a 
// hashmap is a perfect data structure for that case


// we can have an integer represent the value, and amount of times it has popped up like so: (number, occurance amount)


// then, after inserting all elements, we can loop through all values in the hash map, and find the largest, 
// remove it, then find the largest k amount of times repeating that

// Time Complexity:
// 