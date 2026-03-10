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
    ListNode* partition(ListNode* head, int x) {
        vector<int> low;
        vector<int> high;

        ListNode* temp = head;

        while(temp != NULL){
            if(temp->val < x)
                low.push_back(temp->val);
            else
                high.push_back(temp->val);

            temp = temp->next;
        }

        temp = head;

        for(int num : low){
            temp->val = num;
            temp = temp->next;
        }

        for(int num : high){
            temp->val = num;
            temp = temp->next;
        }
        return head;
    }
};
