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
    ListNode* convert(vector<int> arr2) {
        if (arr2.empty()) return NULL;
        sort(arr2.begin(),arr2.end());
        ListNode* head = new ListNode (arr2[0]);
        ListNode* temp = head;
        for (int i = 1; i < arr2.size(); i++) {
            ListNode* mover = new ListNode (arr2[i]);
            temp->next = mover;
            temp = mover;
        }
        return head;
        }
        ListNode* deleteDuplicates(ListNode * head) {
            vector<int> arr;
            vector<int> arr2;
            ListNode* temp = head;
            while (temp != NULL) {
                arr.push_back(temp->val);
                temp = temp->next;
            }
            unordered_map<int, int> mpp;
            for (int i = 0; i < arr.size(); i++) {
                mpp[arr[i]]++;
            }
            for (auto x : mpp) {
                if (x.second == 1) {
                    arr2.push_back(x.first);
                }
            }
        return convert(arr2);
    }
};