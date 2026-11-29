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
        unordered_map<Node*, Node*> mp;
        mp[NULL] = NULL;

        Node* ptr = head;

        while(ptr != nullptr){
            Node* copy = new Node(ptr->val);
            mp[ptr] = copy;
            ptr = ptr->next;
        }
        
        ptr = head;

        while(ptr != nullptr){
            Node* copy = mp[ptr];
            copy->next = mp[ptr->next];
            copy->random = mp[ptr->random];
            ptr = ptr->next;
        }

        return mp[head];
        
    }
};
