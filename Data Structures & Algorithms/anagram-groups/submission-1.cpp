class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> hash;
        for (int i = 0; i < strs.size(); i++){
            string key = strs[i];
            std::sort(key.begin(), key.end());
            hash[key].push_back(strs[i]);
        }
        vector<vector<string>> anagrams;
        for (auto& item : hash){
            anagrams.push_back(item.second);
        }

        return anagrams;
    };   
};


// brute force (O(n^2)):
// This would be the Naive Solution, which consists of looping through every value
// and checking every other value within the array

// O(n) solution could be:

// hash map that includes a string, and a position, and we insert all values into the position
// then we go over it again, and for every value within the hash map, we insert all strs[positions in hash] into an array
// then return that array