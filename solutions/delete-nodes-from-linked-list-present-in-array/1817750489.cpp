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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_map<int,int> mp;
        for(auto v:nums){
            mp[v]++;
        }

        while(mp[head->val]>0) head = head->next;

        ListNode* temp = head;
        while(temp!=nullptr and temp->next !=nullptr){
            if(mp[temp->next->val]) temp->next = temp->next->next;
            else temp = temp->next;
        }
        return head;
    }
};