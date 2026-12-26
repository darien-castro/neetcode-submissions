class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double, int>> maxheap;
        for (int i = 0; i < points.size(); i++){
            int x = points[i][0];
            int y = points[i][1];
            double distance = x*x + y*y;
            maxheap.push({distance, i});
            if (maxheap.size() > k){
                maxheap.pop();
            }
        }
        vector<vector<int>> toret;
        while (!maxheap.empty()){
            toret.push_back(points[maxheap.top().second]);
            maxheap.pop();
        }
        return toret;
    }
};




// initial thoughts: object that keeps two values, and storing them in order in some priority heap, or ordered array

// two values being distance (what we are ordering by) and index (index on vector<vector<int>> points) so that we can easily just
// iterate and push to a vector to return


// Obviously, sorting will be the biggest problem here, but at the end of the day big o time would be O(nlogn) O(n) for iterations
// then O(log_2(n)) for sorting, then O(k) for k values, which can be reduced to O(nlogn)



// Data Structures

// Vector<Pair<int, int>>
//              ^    ^------
//            Distance      Index

// Psuedo-Code
// For every Value
//      Calculate Distance
//      Get Index
//      Insert into Vector
// Sort Vector on 1st value (distance) 
// Iterate Through Sorted Vector K Times inserting point[i] to the return vector