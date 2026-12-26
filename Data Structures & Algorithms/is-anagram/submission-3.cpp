class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()){
            return false;
        }

        int size = 26;

        int alph[26] = {};

        for (int i = 0; i < s.length(); i++){
            alph[s[i]-'a']++;
            alph[t[i]-'a']--;
        }
        
        for (int i = 0; i < size; i++ ){
            if (alph[i] != 0){
                return false;
            }
        }
        return true;
};
};