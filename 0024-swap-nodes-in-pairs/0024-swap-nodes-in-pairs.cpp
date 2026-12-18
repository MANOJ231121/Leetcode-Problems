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
    ListNode* swapPairs(ListNode* head) {
        ListNode* newNode = new ListNode(0);
        newNode->next = head;
        ListNode* prev = newNode;
        while(prev->next != NULL && prev->next->next != NULL){
            ListNode* first =  prev ->next;
            ListNode* second = prev ->next->next;
            first->next = second->next;
            second->next = first;
            prev ->next = second;
            prev = first;
        }
       ListNode* newNode2 = newNode->next;
       delete newNode;
       return newNode2;
    }
};
      

      
        //     temp->val = temp->val + temp->next->val;
        // temp->next->val = temp->val - temp->next->val;
        // temp->val = temp->val - temp->next->val;
        //     // temp->val = (temp->val + temp->next->val) - temp->next->val;
        //     // temp ->next->val = (temp->val + temp->next->val)- temp->val;
        //     temp = temp->next->next;


        // while(temp != NULL && temp->next != NULL){
        //     swap(temp->val, temp->next->val);
        //     temp = temp->next->next;
        // }
        // return head;        
        
