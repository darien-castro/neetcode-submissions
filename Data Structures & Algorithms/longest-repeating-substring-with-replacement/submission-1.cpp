class Solution {
public:
    int characterReplacement(string s, int k) {
        if (s.length() <= 1){
            return 1;
        }
        int l = 0;
        int r = 0;
        int currReplacements = k;
        int maxSubstringCount = 0;
        std::unordered_map<char, int> charFrequency;
        while (r < s.length()) {
        charFrequency[s[r]]++;
        int maxFreq = 0;
        for (auto item : charFrequency) {
            maxFreq = std::max(item.second, maxFreq);
        }
    
        if ((r - l + 1) - maxFreq > k) { 
            charFrequency[s[l]]--;
            l++;
            }
            maxSubstringCount = std::max(maxSubstringCount, r - l + 1);
            r++;
        }
        return maxSubstringCount;

    }
};