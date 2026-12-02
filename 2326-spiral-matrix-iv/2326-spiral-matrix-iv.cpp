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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> ans(m,vector<int>(n,-1));

        if(head==nullptr) return ans;

        int top = 0;
        int down = m-1;
        int left = 0;
        int rig = n-1;

        while(true){
            bool run = false;

            for(int i=left;i<=rig;i++){
                if(head==nullptr)  return ans;
                ans[top][i] = head->val;
                head = head->next;
                run = true;
            }
            top++;

            for(int i=top;i<=down;i++){
                if(head==nullptr)  return ans;
                ans[i][rig] = head->val;
                head = head->next;
                run = true;
            }
            rig--;

            for(int i=rig;i>=left;i--){
                if(head==nullptr)  return ans;
                ans[down][i] = head->val;
                head = head->next;
                run = true;
            }
            down--;

            for(int i=down;i>=top;i--){
                if(head==nullptr)  return ans;
                ans[i][left] = head->val;
                head = head->next;
                run = true;
            }
            left++;

            if(!run) break;
        }
        return ans;
    }
};