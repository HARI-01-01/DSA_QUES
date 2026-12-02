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
        if(head==nullptr || head->next==nullptr) return head;

        ListNode* newHead = reverse(head->next);

        ListNode* front = head->next;
        front->next = head;
        head->next= nullptr;
        return newHead;
    }
    ListNode* removeNodes(ListNode* head) {
        if(head == nullptr || head->next==nullptr) return head;
        ListNode* prev = reverse(head);
        ListNode* ans = prev;
        ListNode* curr = prev->next;

        while(curr!=nullptr){
            if(prev->val > curr->val){
                prev->next = curr->next;
                curr->next = nullptr;
                // delete curr;
                curr = prev->next;
            }else{
                prev = prev->next;
                curr=curr->next;
            }
    
        }
        return  reverse(ans);
        
    }
};