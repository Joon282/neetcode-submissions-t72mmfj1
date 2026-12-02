class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> stk;int res = 0;
        for (const std::string& token : tokens){
            if (token != "+" && token !=  "-" && token !=  "*" && token != "/") {
                stk.push(std::stoi(token));
            } else {
                int val1 = stk.top();
                stk.pop();
                int val2 = stk.top();
                stk.pop();
                int res = 0;
                if (token == "+") {
                    res = val1 + val2;
                } else if (token == "-") {
                    res = val2 - val1;
                } else if (token == "*") {
                    res = val1 * val2;
                } else if (token == "/") {
                    res = val2 / val1;
                }
                stk.push(res);
            } 
        }
        return stk.top();
    }
};
