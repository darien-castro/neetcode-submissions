class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int l= 0;
        int r = heights.size() - 1;
        while (l < r){
            int leftVal = heights[l];
            int rightVal = heights[r];
            int distance = r - l;
            int smallest = std::min(leftVal, rightVal);
            maxArea = std::max(maxArea, (smallest * distance));
            if (leftVal > rightVal){
                r--;
            }
            else if (leftVal < rightVal){
                l++;
            }
            else{
                l++;
            }
        }
        return maxArea;
    }
};


// Method: Two Pointer

// Thought Process:
// 
// Keep Max value, and left/right pointers
// move left and right to eventaully go through all values