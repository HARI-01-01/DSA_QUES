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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int cnt = 0;
        ListNode* tmp = head;
        vector<ListNode*> ans(k,nullptr);
        while(tmp!=nullptr){
            tmp = tmp->next;
            cnt++;
        }

        tmp = head;
       
        int each = cnt/k;
        int carry = cnt%k;

        for(int i=0;i<k;i++){
            if(tmp==nullptr) break;

            ans[i] = tmp;

            int size = each + (carry>0?1:0);
            carry--;

            for(int j=1;j<size;j++){
                tmp = tmp->next;
            }

            ListNode* nextHold = tmp->next;
            tmp->next = nullptr;
            tmp = nextHold;
        }
        
        return ans;


        
    }
};