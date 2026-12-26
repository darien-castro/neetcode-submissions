class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans = nums;
        int arrLength = nums.size();
        int arrLength2 = arrLength*2;
        ans.reserve(arrLength2);
        for (int i = arrLength; i < arrLength2; i++){
            ans.push_back(nums[i%arrLength]);
        }
        return ans;
    }
};