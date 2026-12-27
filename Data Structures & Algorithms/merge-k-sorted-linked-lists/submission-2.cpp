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
    void insertatend(ListNode*& head, ListNode*& tail,int val){
        ListNode* node = new ListNode(val);

        if(head == nullptr){
            head = node;
            tail = head;
            return;
        }

        tail->next = node;
        tail = tail->next;

    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()){
            return {};
        }

        priority_queue<int, vector<int>, greater<int>> minheap;
        ListNode* res = nullptr;
        ListNode* tail= nullptr;

        for(int i = 0; i < lists.size(); i++){
            ListNode* ptr = lists[i];
            if(ptr == nullptr){
                continue;
            }

            while(ptr != nullptr){
                minheap.push(ptr->val);
                ptr = ptr->next;
            }
        }

        while(!minheap.empty()){
            int val = minheap.top();
            minheap.pop();
            insertatend(res, tail, val);
        }

        return res;
    }
};
