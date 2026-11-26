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

    Node* createList(Node* head, int val){
        Node* create = new Node(val);
        create->next = nullptr;
        create->random = nullptr;
        
        if(head == nullptr){
            head = create;
            return head;
        }

        Node* ptr = head;
        while(ptr->next != nullptr){
            ptr = ptr->next;
        }

        ptr->next = create;

        return head;
        
    }

    Node* copyRandomList(Node* head) {
        
        Node* pre = nullptr;
        Node* newList = nullptr;
        Node* ptr = head;

        while(ptr != nullptr){
            int x = ptr->val;
            newList = createList(newList, x);
            ptr = ptr->next;
        }

        Node* randptr = head;
        Node* randlis = newList;

        while(randptr != nullptr){
            if(randptr->random == nullptr){
                randlis->random = nullptr;
            }else{
                Node* f = randptr->random;
                int r = f->val;
                Node* s = newList;
                while(s->val != r){
                    s = s->next;
                }
                randlis->random = s;
            }
            randptr = randptr->next;
            randlis = randlis->next;
        }

        return newList;

    }
};
