class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        // naive approach

        for (int i = 0; i < arr.size(); i++){
            int current = arr[i+1];
            for (int y = (i+1)%arr.size(); y < arr.size(); y++){
                if (i == arr.size()-1){
                    arr[i] =-1;
                    return arr;
                }
                else if (arr[y] >= current){
                    current = arr[y];
                }
            }
            arr[i] = current;
        }
        return arr;
    }
};