class Solution {
public:
int lengthOfLongestSubstring(string s) {
        std::unordered_map<char, int> charMap; 
        int l = 0;
        int maxLength = 0;
        
        for (int r = 0; r < s.length(); r++) {
            char rightChar = s[r];
            
            if (charMap.contains(rightChar) && charMap[rightChar] >= l) {
                l = charMap[rightChar] + 1;
            }
            
            charMap[rightChar] = r;
            
            maxLength = std::max(maxLength, r - l + 1);
        }
        
        return maxLength;
    }
};



// Initial Thought:

// Sliding window with Hashmap
// I think this might be necessary to keep track of all values
// within the hashmap


// two pointers: l , and r, these traverse, comparing to hashmap

// if left comes back with a value that is within hashmap...
// we delete left from hashmap, move l up one, 
// and subtract from longest length