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
    void insertInFront(ListNode*& head, int val){
        ListNode* node = new ListNode(val);

        if(head == nullptr){
            head = node;
            return;
        }

        node->next = head;
        head = node;
        
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()){
            return {};
        }

        ListNode* res = nullptr;
        priority_queue<int> maxheap;

        for(int i = 0; i < lists.size(); ++i){
            ListNode* ptr = lists[i];
            if(ptr == nullptr){
                continue;
            }

            while(ptr != nullptr){
                maxheap.push(ptr->val);
                ptr = ptr->next;
            }
        }

        while(!maxheap.empty()){
            int val = maxheap.top();
            maxheap.pop();
            insertInFront(res, val);
        }

        return res;
    }
};
