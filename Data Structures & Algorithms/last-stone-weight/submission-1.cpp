class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        std::priority_queue<int> maxheap;
        for (int i = 0; i < stones.size(); i++){
            maxheap.push(stones[i]);
        }
        while (maxheap.size() > 1){
            int first = maxheap.top();
            maxheap.pop();
            int second = maxheap.top();
            maxheap.pop();
            if (second < first){
                maxheap.push(first - second);
            }
        }
        maxheap.push(0);
        return maxheap.top();
    }
};
