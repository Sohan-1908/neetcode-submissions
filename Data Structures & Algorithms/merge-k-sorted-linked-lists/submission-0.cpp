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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        for(int i=0;i<lists.size();i++){
            if(lists[i] != nullptr) pq.push({lists[i]->val, i});
        }
        ListNode* head = new ListNode(0);
        ListNode* temp = head;
        while(!pq.empty()){
            auto [val, ind] = pq.top();
            pq.pop();
            temp->next = new ListNode(val);
            temp = temp->next;
            lists[ind] = lists[ind]->next;
            if(lists[ind]) pq.push({lists[ind]->val, ind});
        }
        return head->next;
    }
};
