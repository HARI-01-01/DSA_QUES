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
    int numComponents(ListNode* head, vector<int>& arr) {
        
        int n = arr.size();

        unordered_map<int,int> mp;
        for(auto i:arr) mp[i]++;

        int ans = 0;
        ListNode* tmp = head;
        int cnt = 0;
        while(tmp!=nullptr){
            if(mp.find(tmp->val)!=mp.end()){
                // we have it
                cnt++;
            }else{
                ans+= cnt>0?1:0;
                cnt = 0;
            }
                tmp = tmp->next;
        }
        ans += cnt>0?1:0;
        return ans;

        
    }
};