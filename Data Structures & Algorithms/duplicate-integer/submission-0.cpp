class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> keepingTrack;
        for (int i = 0; i < nums.size(); i++){
            if (keepingTrack.contains(nums[i])){
                return true;
            }
            keepingTrack.insert(nums[i]);
        }
        return false;
    }
};