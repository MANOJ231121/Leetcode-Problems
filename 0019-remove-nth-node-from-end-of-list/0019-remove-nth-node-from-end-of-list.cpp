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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        vector<int> arr;

        ListNode* temp1 = head;
        
        while(temp1 != NULL){
            arr.push_back(temp1->val);
             temp1 = temp1->next;
        }
        int c= arr.size()-n;
        ListNode* temp2 = head;
        ListNode* prev = NULL;
        int count =0;
        if(head == NULL){
            return NULL;
        }
        while(temp2 != NULL){
            if(count == c){

            if(prev == NULL){
                    head = temp2->next;
                }
                else{
                    prev->next = temp2->next;
                }
                break;
            }
    prev = temp2; 
    count++;
    temp2 = temp2->next;
        }
        return head;      
    }
};