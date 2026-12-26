class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> sortedBoth;
        for (int i = 0; i < nums1.size(); i++){
            sortedBoth.push_back(nums1[i]);
        }
        for (int i = 0; i < nums2.size(); i++){
            sortedBoth.push_back(nums2[i]);
        }
        std::sort(sortedBoth.begin(), sortedBoth.end());
        int s = sortedBoth.size();
        if (s % 2 != 0){
            double x = sortedBoth[std::ceil(s/2)];
            return x;
        }
        return (((double)sortedBoth[(s / 2) - 1] + (double)sortedBoth[(s / 2)]) / 2);
        
    }
};
