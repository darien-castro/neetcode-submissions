class Solution {
public:
    int trap(vector<int>& height) {
        if (height.size() <= 1){
            return 0;
        }
        int l = 0;
        int r = 1;
        int waterAmnt = 0;
        int tempWater = 0;
        while (r < height.size()){
            if (height[l] <= height[r]){
                waterAmnt += tempWater;
                tempWater = 0;
                l = r;
            }
            else{
                tempWater += (height[l] - height[r]);
            }
            r++;
        }
        int peak = l;
        tempWater = 0;
        r = height.size() - 1;
        l = r - 1;
        while (l>=peak){
            if (height[r] <= height[l]){
                waterAmnt+=tempWater;
                tempWater = 0;
                r = l;
            }
            else{
                tempWater += (height[r] - height[l]);
            }
            l--;

        }
        return waterAmnt;
    }
};


// Initial Thoughts

// I'm immediately thinking of a sliding window approach
// where you keep track of left pointer and right pointer
// and for every right pointer that has a value less than left pointer
// you can calculate the amount of water possibly trapped on right pointer
// once you find a r pointer bigger than l, you know that the water is trapped
// and can add those values to a sum outside
// if you don't find a r >= l and reach the end, water pours out, and the sum isn't added to

// This seems like the optimal approach, and I wanna try and find the 
// brute force approach