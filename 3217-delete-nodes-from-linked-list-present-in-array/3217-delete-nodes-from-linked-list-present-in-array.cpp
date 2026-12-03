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
    ListNode* modifiedList(vector<int>& arr, ListNode* head) {
        unordered_map<int,int> mp;
        for(auto i:arr){
            mp[i]++;
        }

        ListNode* tmp = head;
        ListNode* prev = head;
        int cnt = 0;


        // first
        while(mp.find(prev->val)!=mp.end()){
            tmp = tmp->next;
            prev->next = nullptr;
            prev = tmp;
        }
        head = prev;
        if(tmp->next==nullptr) return prev;

        tmp = tmp->next;

        // middle
        while(tmp!=nullptr){
            if(mp.find(tmp->val)!=mp.end()){
                prev->next = tmp->next;
                tmp->next = nullptr;
                tmp = prev->next;
            }else{
                prev = prev->next;
                tmp = tmp->next;
            }
        }
        return head;

    }
};