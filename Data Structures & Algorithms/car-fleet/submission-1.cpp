class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int size = position.size();
        if (size == 0) return 0;

        std::vector<pair<int, int>> orderedFleet(size); // Pre-allocate size!
        for (int i = 0; i < size; i++) {
            orderedFleet[i].first = position[i];
            orderedFleet[i].second = speed[i];
        }

        // Automatically sorts descending by .first (position)
        std::sort(orderedFleet.begin(), orderedFleet.end(), std::greater<>());

        // Cast to (double) so decimals aren't truncated
        double curr_max = (double)(target - orderedFleet[0].first) / orderedFleet[0].second;
        int currFleets = 1;

        for (int i = 1; i < size; i++) {
            double currentFinish = (double)(target - orderedFleet[i].first) / orderedFleet[i].second;
            if (currentFinish > curr_max) {
                curr_max = currentFinish;
                currFleets++;
            }
        }
        return currFleets;
    }
};


// Thoughts so far

// since the greatest position at first will be up front
// everything behind it (even if they go faster) will minimally take at least
// the greatest positions time

// so if we can somehow keep track of speed while ordering array, we can
// calculate how long greatest takes, then the one less than, 
// then see if that one takes less time, if it does then it's equal to the greatest time
// etc, if more than, than it's it's own position

// we can keep track of minspeed, and so if a car behind it travels slower, that becomes min speed for all the
// cars behind itself.


// Data structures:

// this is where I'm a little stuck, I can't think of what use to keep track of order and speed since they're different
// arrays

// use vector<pair<int, int>>, sort by vector.begin().first, then vector.end().second etc

// after that, we can see which cars take the longest and are at which position, then keep track