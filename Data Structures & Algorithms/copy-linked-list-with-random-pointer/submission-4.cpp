/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head){
            return nullptr;
        }
        Node* curr = head;
        while (curr) {
            Node* next = new Node(curr->val);
            next->next = curr->next;
            curr->next = next;
            curr = curr->next->next;
        }
        curr = head;
        while (curr) {
            if (curr->random) {
                curr->next->random = curr->random->next;
            }
            curr = curr->next->next;
        }
        curr = head;
        Node* newHead = head->next;
        Node* node = newHead;
        // 3,3,7,7,4,4,5,5,null
        while (curr) {
            curr->next = curr->next->next;
            curr = curr->next;
            if (node->next){
                node->next = node->next->next;
                node = node->next;
            }

        }
        return newHead;
    }
};
