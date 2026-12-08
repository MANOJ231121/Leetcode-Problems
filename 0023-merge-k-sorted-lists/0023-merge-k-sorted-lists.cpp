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
ListNode* convertarraytoll(vector<int>arr1){
    if(arr1.empty()) return NULL;
    ListNode* head = new ListNode(arr1[0]);
    ListNode* temp = head;
    for(int i =1;i<arr1.size();i++){
        ListNode* move = new ListNode(arr1[i]);
        temp ->next = move;
        temp = move;
    }
    return head;
}
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> arr;
        // ListNode* l3 = new ListNode(0);
        for(int i =0; i<lists.size();i++){
           ListNode* temp =  lists[i];
        //    if(temp == NULL && temp->next == NULL ){
        //     return NULL;
           while(temp != NULL){
            arr.push_back(temp->val);
            temp = temp->next;
           }
           }
        sort(arr.begin(),arr.end());
        return convertarraytoll(arr);
        }
};