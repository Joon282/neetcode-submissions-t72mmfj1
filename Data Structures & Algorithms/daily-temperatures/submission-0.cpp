class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std::vector<int> results(temperatures.size(), 0);
        std::stack<int> stk;
        for (int i = 0; i < temperatures.size(); i++){
            while (!stk.empty() && temperatures[i] > temperatures[stk.top()]) {
                results[stk.top()] = i - stk.top();
                stk.pop();
            }
            stk.push(i);
        }
        return results;
    }
};
