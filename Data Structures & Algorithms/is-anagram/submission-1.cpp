class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()){
            return false;
        }
        string x = s+t;
        std::unordered_map<char, int> hash_map;
        for (int i = 0; i < s.length(); i++){
            hash_map[s[i]] = hash_map[s[i]] + 1;
        }
        for (int i = 0; i < t.length(); i++){
            if (hash_map[t[i]] == 0){
                return false;
            }
            hash_map[t[i]] = hash_map[t[i]] + 1;
        }
        for (int i = 0; i < x.length(); i++){
            if (!((hash_map[x[i]] % 2) == 0)){
                return false;
            }
        }
        return true;
    }
};
