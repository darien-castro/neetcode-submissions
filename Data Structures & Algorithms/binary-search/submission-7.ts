class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number}
     */
    search(nums: number[], target: number): number {
        if (nums.length <= 1){
            if (nums[0] == target){
                return 0;
            }
            return -1;
        }
        let l = 0;
        let r = nums.length - 1;
        let middle;
        while (r >= l){

            middle = Math.floor((l+r) / 2)

            if (target > nums[middle]){
                l = middle + 1;
            }

            else if (target < nums[middle]){
                r = middle - 1;
            }

            else if (target == nums[middle]){
                return middle;
            }
        }
        return -1;
    }
}

// easy binary search:

// plan:

// have left index, and right index,
// get the middle value between the two
// if the target is less than that number, the right index can become the middle
// and vice versa
