class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        std::vector<std::vector<int>> triplets;
        for (int i = 0; i < nums.size();i++){
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int hi = nums.size() - 1;
            int low = i+1;
            while (hi > low){
                int sum = nums[hi] + nums[low] + nums[i];
                if (sum > 0){
                    hi--;
                }
                else if (sum < 0){
                    low++;
                }
                else {
                    triplets.push_back({nums[hi], nums[low], nums[i]});
                    while (low < hi && nums[low] == nums[low + 1]) low++;
                    while (low < hi && nums[hi] == nums[hi - 1]) hi--;
                    low++;
                    hi--;
                }
            }
        }
        return triplets;
    }
};
