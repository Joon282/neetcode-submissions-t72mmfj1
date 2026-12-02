class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        std::priority_queue<int> pq(stones.begin(), stones.end());
        while (!pq.empty() && pq.size() > 1){
            int val1 = pq.top();
            pq.pop();
            int val2 = pq.top();
            pq.pop();
            if (val1 == val2) {
                continue;
            }
            if (val1 < val2) {
                val2 = val2 - val1;
                pq.push(val2);
            } else {
                val1 = val1 - val2;
                pq.push(val1);
            }
        }
        return !pq.empty() ? pq.top() : 0; 
    }
};
