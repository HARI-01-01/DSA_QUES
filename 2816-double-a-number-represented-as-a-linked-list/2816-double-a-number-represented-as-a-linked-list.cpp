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
    ListNode* reverse(ListNode* head){
        if(head == nullptr || head->next==nullptr) return head;

        ListNode* newHead = reverse(head->next);

        ListNode* front = head->next;
        front->next= head;
        head->next = nullptr;

        return newHead;
    }
    ListNode* doubleIt(ListNode* head) {
        head = reverse(head);
        ListNode* tmp = head;
        int carry = 0;

        while(tmp!=nullptr){
            int val = 2*tmp->val + carry;

            tmp->val = val%10;
            carry = val/10;

            tmp = tmp->next;
        }
        head = reverse(head);
        if(carry!=0){
            ListNode* curr = new ListNode(carry);
            curr->next = head;
            head = curr;
        }

        return head;
    
        
    }
};