class MyQueue {
private:
    std::stack<int> stck1;
    std::stack<int> stck2;
public:
    MyQueue() {
    }
    
    void push(int x) {
        stck1.push(x);
    }
    
    int pop() {
        while (stck1.size() != 1) {
            stck2.push(stck1.top());
            stck1.pop();
        }
        int num = stck1.top();
        stck1.pop();
        while (!stck2.empty()) {
            stck1.push(stck2.top());
            stck2.pop();
        }
        return num;
    }
    
    int peek() {
        while (stck1.size() != 1) {
            stck2.push(stck1.top());
            stck1.pop();
        }
        int num = stck1.top();
        while (!stck2.empty()) {
            stck1.push(stck2.top());
            stck2.pop();
        }
        return num;
    }
    
    bool empty() {
        return stck1.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */