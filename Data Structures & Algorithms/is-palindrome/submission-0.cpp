class Solution {
public:
    bool isPalindrome(string s) {
        if (s.length() <= 1){
            return true;
        }
        int lo = 0;
        int hi = s.length() - 1;
        while (lo < hi){
            if (!std::isalnum(s[lo])){
                lo++;
                continue;
            }
            if (!std::isalnum(s[hi])){
                hi--;
                continue;
            }
            if (std::tolower(s[hi]) != std::tolower(s[lo])){
                return false;
            }
            lo++;
            hi--;
        }
        return true;
    }
};
