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
        ListNode*  mover = new ListNode(arr1[i]);
        temp->next = mover;
        temp = mover;
    }
    return head;
}
    ListNode* partition(ListNode* head, int x) {
        vector<int> arr;
        ListNode* temp = head;
        while(temp != NULL){
            arr.push_back(temp->val);
            temp= temp ->next;
        }
        vector<int>arr1;
        vector<int>arr2;
        for(int i =0;i<arr.size();i++){
            if(arr[i]<x){
                arr1.push_back(arr[i]);
            }
        }
        for(int i =0;i<arr.size();i++){
            if(arr[i]>=x){
                arr2.push_back(arr[i]);
            }
        }
        // sort(arr1.begin(),arr1.end());
        arr1.insert(arr1.end(), arr2.begin(), arr2.end());
        return convertarraytoll(arr1);
    }
};