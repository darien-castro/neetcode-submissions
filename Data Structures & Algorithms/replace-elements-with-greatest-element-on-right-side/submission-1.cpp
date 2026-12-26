class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        // naive approach

        for (int i = 0; i < arr.size(); i++){
            int current = arr[i+1];
            if (i == arr.size()-1){
                    arr[i] =-1;
                    return arr;
                }
            for (int y = (i+1); y < arr.size(); y++){
                if (arr[y] >= current){
                    current = arr[y];
                }
            }
            arr[i] = current;
        }
        return arr;
    }
};