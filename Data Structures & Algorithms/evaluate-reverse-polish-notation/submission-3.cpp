class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> stk;
        for (const std::string& token : tokens){
            if (token != "+" && token !=  "-" && token !=  "*" && token != "/") {
                stk.push(std::stoi(token));
            } else if (token == "+") {
                int val1 = stk.top();
                stk.pop();
                int val2 = stk.top();
                stk.pop();
                int res = val1 + val2;
                stk.push(res);
            } else if (token == "-") {
                int val1 = stk.top();
                stk.pop();
                int val2 = stk.top();
                stk.pop();
                int res = val2 - val1;
                stk.push(res);
            } else if (token == "*") {
                int val1 = stk.top();
                stk.pop();
                int val2 = stk.top();
                stk.pop();
                int res = val1 * val2;
                stk.push(res);
            } else if (token == "/") {
                int val1 = stk.top();
                stk.pop();
                int val2 = stk.top();
                stk.pop();
                int res = val2 / val1;
                stk.push(res);
            }
        }
        return stk.top();
    }
};
