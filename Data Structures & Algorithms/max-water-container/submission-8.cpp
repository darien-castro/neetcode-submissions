class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int low = 0;
        int high = heights.size() - 1;
        while (low < high){
            int min = std::min(heights[low], heights[high]);
            int currArea = min * (high - low);
            maxArea = std::max(maxArea, currArea);
            if (heights[low] > heights[high]){
                high--;
            }
            else if (heights[low] < heights[high]){
                low++;
            }
            // idk what the base case should be
            else if (heights[low] == heights[high]){
                high--;
                low++;
            }
        }
        return maxArea;
    }
};



// Problem requires Left index and Right Index positions
// and lowest height between two

// Area = lowest index * distance


