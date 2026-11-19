/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == nullptr){
            return head;
        }

        ListNode* ptr = head;
        int counter1 = 0;

        while(ptr != nullptr){
            ptr = ptr->next;
            counter1++;
        }

        if(n > counter1){
            return head;
        }

        if(counter1 - n == 0){
            ListNode* tmp = head;
            head = head->next;
            delete tmp;
            return head;
        }
        
        ListNode* last = head;
        int counter2 = 1;

        while(counter2 < (counter1- n)){
            last = last->next;
            counter2++;
        }
        

        ListNode* tmp = last->next;
        last->next = tmp->next;
        delete tmp;

        return head;

    }
};
