class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l = 0;
        int r  = s1.length() - 1;
        while (r < s2.length()){
            int arr[26] = {0};
            for (int i = 0; i < s1.length(); i++){
                arr[s1[i] - 'a']++;
            }

            for (int i = l; i <= r; i++){
                arr[s2[i] - 'a']--;
            }
            for (int i = 0; i < 26;i++){
                if (arr[i] != 0){
                    i = 26;
                }
                if (i == 25 && arr[i] == 0){
                    return true;
                }
                continue;

            }
            l++;
            r++;
        }
        return false;
    }
};


// sliding window:

// we have a size of string that persists, as well as some subset of strings

// we need to check if that subset exist 

// 2 methods: (fixed array) | (Hash Map)

// choosing FIXED ARRAY, we can have a Simple array that holds the count of every
// alphabet value (only contains lowercase), every window, we reset count
// if we find out that all values in array are 0, we know a permutation exists