/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* tmp1 = headA;
        ListNode* tmp2 = headB;

        while(tmp1!=tmp2){
            if(tmp1 == nullptr) tmp1 = headB;
            else tmp1 = tmp1->next;

            if(tmp2 == nullptr) tmp2 = headA;
            else tmp2 = tmp2->next;
        }
        return tmp1;
        
    }
};