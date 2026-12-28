class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> count;
        for (int i = 0; i < nums.size(); i++){
            count[nums[i]]++; // O(n);
        }
        std::vector<std::pair<int, int>> toSort;
        for (auto& item : count){
            toSort.push_back({item.first, item.second});
        }
        std::sort(toSort.begin(), toSort.end(), [](const auto& a, const auto& b){
            return a.second > b.second;
        });
        std::vector<int> toRet;
        for (int i = 0; i < k; i++){
            toRet.push_back(toSort[i].first);
        }
        return toRet;
    }
};
