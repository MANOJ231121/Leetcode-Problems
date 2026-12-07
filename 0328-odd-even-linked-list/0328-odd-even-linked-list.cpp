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
ListNode* convertarraytoll(vector<int>arr){
    ListNode* head = new ListNode(arr[0]);
    ListNode* mover = head;
    for(int i =1;i<arr.size();i++){
        ListNode* temp = new ListNode(arr[i]);
        mover->next= temp;
        mover = temp;
    }
    return head;

}
    ListNode* oddEvenList(ListNode* head) {
        vector<int>odd;
        vector<int>even;
        int pos =1;
        ListNode* temp = head;
        if(head == NULL || head->next == NULL)
            return head;
        while(temp != NULL){
            if(pos %2 ==0){
                even.push_back(temp->val);
                temp= temp->next;
            }
            else{
                odd.push_back(temp->val);
                temp = temp->next;
            }
            pos++;
        }
        for(int i =0;i<even.size();i++){
            odd.push_back(even[i]);
        }
        return convertarraytoll(odd);
    }
};