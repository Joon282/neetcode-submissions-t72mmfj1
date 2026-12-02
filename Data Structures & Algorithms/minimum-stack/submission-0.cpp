class MinStack {
private: 
struct Node {
    int val;
    int min;
    Node* next;
};

Node* head = nullptr;
public:
    MinStack() {

    }
    
    void push(int val) {
        if (head == nullptr){
            head = new Node(val, val, nullptr);
        } else {
            head = new Node(val, std::min(val, head->min), head); 
        }
    }
    
    void pop() {
        Node* del = head;
        head = head->next;
        delete(del);
    }
    
    int top() {
        return head->val;
    }
    
    int getMin() {
        return head->min;
    }
};
