class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> numIndex;
        for (int i = 0; i < nums.size(); i++){
            numIndex[nums[i]] = i;
        }
        for (int i = 0; i < nums.size(); i++){
            int diff = target - nums[i];
            if (numIndex.contains(diff)){
                int loc = numIndex[diff];
                if (loc == i){
                    continue;
                }
                return {i, numIndex[diff]};
            }
        }
        return {};
    }
};