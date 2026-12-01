class MyStack {
private:
    std::queue<int> front;
    std::queue<int> back;
public:
    MyStack() {
    }
    
    void push(int x) {
        front.push(x);
        while (!back.empty()){
            front.push(back.front());
            back.pop();
        }
        std::swap(front,back);
    }
    
    int pop() {
        if (back.empty()){
            return -1;
        }
        int num = back.front();
        back.pop();
        return num;
    }
    
    int top() {
        if (back.empty()){
            return -1;
        }
        return back.front();
    }
    
    bool empty() {
        return back.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */