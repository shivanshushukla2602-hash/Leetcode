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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* t = list1;
        int c = 0;
        ListNode* f1 = nullptr;
        ListNode* s1 = nullptr;
        ListNode* f2 = nullptr;
        ListNode* s2 = nullptr;

        while(t != nullptr){
            if(c == a-1 && a > 0){
                f1 = t;
            }

            if(c == b+1){
                s1 = t;
            }

            c++;
            t = t->next;
        }

        t = list2;
        c = 0;
        while(t != nullptr){
            if(c == 0){
                f2 = t;
            }

            if(t->next == nullptr){
                s2 = t;
            }

            c++;
            t = t->next;
        }

        s2->next = s1;

        if(a == 0){
            return f2;
        }

        f1->next = f2;

        return list1;
    }
};