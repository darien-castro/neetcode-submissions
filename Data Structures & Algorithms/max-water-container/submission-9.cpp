class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxWater = 0;
        int left = 0;
        int right = heights.size() - 1;
        while (left < right){
            int distance = right - left;
            int currWater = (std::min(heights[left],heights[right]) * distance);
            maxWater = std::max(maxWater, currWater);
            if (heights[right] < heights[left]){
                right--;
            }
            else{
                left++;
            }
        }
        return maxWater;

    }
};