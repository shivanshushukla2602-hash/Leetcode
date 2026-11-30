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
    ListNode* swapPairs(ListNode* head) {
        ListNode* t = head;
        ListNode* temp1;
        ListNode* temp2;
        ListNode* prev = nullptr;
        int count = 0;

        if(head == nullptr){
            return nullptr;
        }

        while(t != nullptr && t->next != nullptr){
            count++;

            if(count == 1){
                head = head->next;
            }

            temp1 = t;
            temp2 = t->next;

            temp1->next = t->next->next;
            temp2->next = temp1;

            if(prev != nullptr){
                prev->next = temp2;
            }

            prev = temp1;
            t = t->next;
        }

        return head;
    }
};