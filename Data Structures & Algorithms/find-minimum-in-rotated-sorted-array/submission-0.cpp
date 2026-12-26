class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0;
        int r = nums.size() - 1;
        int min = nums[0];
        while (l <= r){
            int middle = (l + r) / 2;
            if (nums[middle] > nums[r]){ 
                min = std::min(nums[middle], min); 
                l = middle + 1;
            }
            else if (nums[middle] < nums[l]){
                min = std::min(nums[middle], min);
                r = middle - 1;
            }
            else{
                min = std::min(nums[l], min);
                break;
            }
            // my problem is what if it ends up being ordered? then just normal binary search; that doesn't work because we're
            // not trying to find middle
        }
        return min;
    }
};



// Obviously Trivial Soltion:

// iterate over array to find answer

// Time Complexity of that is O(n), which is okay, but can be more efficient


// First thought: Binary Search on it's own is innefective, because 
// we have to clue what the values are, and which way is down.

// Ex: [1, 3, 6, 8] -> [3, 6, 8, 1], the direction seems to be going up, which owuld leave us to believe 3 might be the most, but
// the most is at the end


// My thought is we need to somehow find the amount of rotations via binary search, then calculate arr[numFound_via_binarySearch]

// okay so, we have a middle, left and right pointer, we know that if the middle is greater than right, the value has been shifted, and smallest is somewhere in left, meanwhile, if it's less than left pointer, the value is within left side

// we may be able to use this to continue to binary search normally if ordered, if not, and l/r is less than / greater than middle,
// we tunnel down deeper