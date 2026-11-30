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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* s1 = list1;
        ListNode* s2 = list2;
        ListNode* head = nullptr;
        ListNode* tail = nullptr;
        while(s1 != nullptr && s2 != nullptr){
            ListNode* selected;
            if(s1->val < s2->val){
                selected = s1;
                s1 = s1->next;
            }else{
                selected = s2;
                s2 = s2->next;
            }
            if(head == nullptr){
                head = selected;
                tail = selected;
            }else{
                tail->next = selected;
                tail = tail->next;
            }
        }
        ListNode* remaining = s1 == nullptr ? s2 : s1;
        if(head == nullptr){
            return remaining;
        }
        tail->next = remaining;
        return head;
    }
};
