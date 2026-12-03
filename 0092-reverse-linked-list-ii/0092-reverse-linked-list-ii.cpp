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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* curr = head;
        ListNode* s = nullptr;
        ListNode* e = nullptr;
        ListNode* nh = nullptr;
        ListNode* t = nullptr;
        int count = 0;

        if(head->next == nullptr || left == right){
            return head;
        }

        while(count <= right + 1){
            count++;

            if(count == left-1 && left > 1){
                s = curr;
            }
            else if(left == 1){
                s = head;
            }

            while(count >= left && count <= right){
                ListNode* temp = curr;

                curr = curr->next;
                temp->next = nh;
                nh = temp;

                if(count == left){
                    t = temp;
                }

                count++;
            }

            if(count == right + 1){
                e = curr;
                t->next = e;

                if(left > 1){
                    s->next = nh;
                }

                break;
            }

            curr = curr->next;
        }

        if(left == 1){
            return nh;
        }

        return head;
    }
};