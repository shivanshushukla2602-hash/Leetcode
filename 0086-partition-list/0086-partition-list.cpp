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
    ListNode* partition(ListNode* head, int x) {
        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* tail = nullptr;
        ListNode* nh = nullptr;
        int count = 0;

        if(head == nullptr){
            return nullptr;
        }

        if(head->next == nullptr){
            return head;
        }

        while(curr != nullptr){
            ListNode* temp = curr->next;

            if(curr->val < x){
                count++;
                curr->next = nullptr;

                if(count == 1){
                    nh = curr;
                    tail = curr;
                }
                else{
                    tail->next = curr;
                    tail = curr;
                }

                if(prev == nullptr){
                    head = temp;
                }
                else{
                    prev->next = temp;
                }
            }
            else{
                prev = curr;
            }

            curr = temp;
        }

        if(nh == nullptr){
            return head;
        }

        tail->next = head;

        return nh;
    }
};