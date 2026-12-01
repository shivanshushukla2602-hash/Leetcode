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
        ListNode* rh = nullptr;
        ListNode* nrh = nullptr;

        if(head == nullptr){
            return nullptr;
        }

        while(head != nullptr){
            ListNode* t = head;
            head = head->next;
            t->next = rh;
            rh = t;
        }

        if(n == 1){
    ListNode* del = rh;
    rh = rh->next;
    delete del;
}
else{
    ListNode* t = rh;

    for(int i = 1 ; i < n-1 ; ++i){
        t = t->next;
    }

    ListNode* del = t->next;
    t->next = t->next->next;
    delete del;
}

        while(rh != nullptr){
            ListNode* t = rh;
            rh = rh->next;
            t->next = nrh;
            nrh = t;
        }

        return nrh;
    }
};