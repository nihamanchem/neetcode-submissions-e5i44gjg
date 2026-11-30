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
        unordered_map<Node*,Node*> tracker;
        Node* curr = head;
        while(curr!=nullptr){
            tracker[curr] = new Node(curr->val);
            curr = curr->next;
        }
        curr = head;
        while(curr!=nullptr){
            tracker[curr]->next = tracker[curr->next];
            tracker[curr]->random = tracker[curr->random];
            curr = curr->next;
        }
        return tracker[head];
        
    }
};
