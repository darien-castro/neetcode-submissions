class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        std::sort(piles.begin(), piles.end());
        int l = 1;
        int r = piles[piles.size()-1];
        int currMin = r;
        while (l < r){
            int middle = (l + r) / 2; // middle rate of eating.
            
            int totalHours = 0;

            for (int i = 0; i < piles.size(); i++){
                totalHours += std::ceil(double(piles[i]) / middle);
            }
            if (totalHours > h){
                l = middle + 1 ;
            }
            else if (totalHours <= h){
                currMin = middle;
                r = middle;
            }
        }
        return currMin;
    }
};


// Initial Approach

// Binary Search:
// Consisting of searching through possible hourly rates trying to find the minimum possible

// So we start (in example) with 1 - 4 (the high), the middle is 2, and so we calculate what it would take
// to eat the bananas at 5 per hour, since thats too much, we set high = 5, and do again

// Logical Problem Currently:
// We may get to one that is efficient, but not the minimum with this approach, I'm trying to think of a way 
// to make sure that we get down to the bottom, 

// So I think we can set a curr min, and keep moving right down