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
        ListNode* tmp = list1;
        int n = a;
        while(tmp!=nullptr && a>1){
            tmp = tmp->next;
            a--;
        }

        ListNode* next = tmp->next;
        b-=n;

        while(next!=nullptr && b>0){
            next = next->next;
            b--;
        }
        tmp->next = list2;

        while(tmp->next!=nullptr){
            tmp = tmp->next;
        }

        tmp->next = next->next;
        next->next= nullptr;

        return list1;
        
    }
};