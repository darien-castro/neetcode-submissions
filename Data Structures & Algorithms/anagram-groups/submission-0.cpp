class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<string>> strmap;
        for (auto s : strs){
            string key = s;
            std::sort(key.begin(), key.end());
            strmap[key].push_back(s);
        }

        std::vector<vector<string>> anagrams;

        for (auto pair : strmap){
            anagrams.push_back(pair.second);
        }
        return anagrams;

    }
};   
