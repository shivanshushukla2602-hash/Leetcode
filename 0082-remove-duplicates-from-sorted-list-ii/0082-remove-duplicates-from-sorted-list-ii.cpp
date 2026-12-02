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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = nullptr;

        if(head == nullptr){
            return nullptr;
        }

        if(head->next == nullptr){
            return head;
        }

        if(curr->val == curr->next->val && curr->next->next == nullptr){
            return nullptr;
        }

        while(curr != nullptr){
            int flag = 0;
            int first = 0;

            while(curr->next != nullptr && curr->val == curr->next->val){
                flag = 1;

                if(prev == nullptr){
                    first = 1;
                }

                curr->next = curr->next->next;
            }

            if(flag){
                curr = curr->next;

                if(first){
                    head = curr;
                }
                else{
                    prev->next = curr;
                }
            }
            else{
                prev = curr;
                curr = curr->next;
            }
        }

        return head;
    }
};