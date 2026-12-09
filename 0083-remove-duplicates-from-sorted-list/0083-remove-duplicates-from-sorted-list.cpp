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
    ListNode* deleteDuplicates(ListNode* head) {
        unordered_map<int,bool> mpp;
        ListNode* temp = head;
        ListNode* prev = NULL;
        while(temp != NULL){
            if(mpp[temp->val]){
                 prev->next = temp->next;

            }
            else if(mpp[temp->val]=true){
                prev = temp;
            }
            temp= temp->next;
        }
        return head;
    }
};