
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        // Edge case: if s1 is longer than s2, it's impossible.
        if (s1.length() > s2.length()) return false;

        int l = 0;
        int r = s1.length() - 1;
        
        while (r < s2.length()){
            int alph[26] = {0};
            
            // 1. Build frequency for s1 (Fix: s1[i] - 'a')
            for(int i = 0; i < s1.length(); i++){
                alph[s1[i] - 'a']++;
            }
            
            // 2. Subtract frequency for current window in s2 (Fix: i <= r)
            for (int i = l; i <= r; i++){
                alph[s2[i] - 'a']--;
            }
            
            // 3. Check if all frequencies are 0
            bool match = true;
            for (int i = 0; i < 26; i++){
                if (alph[i] != 0){
                    match = false;
                    break; // Stop checking the alphabet, this window failed
                }
            }
            
            if (match) return true;
            
            // 4. Slide the window forward by exactly 1
            l++;
            r++;
        }
        return false;
    }
};



// Initial Thought: Hashmap

// get all values in s1 into hashmap

// once we encounter a value in s2, make sure in hashmap 
