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
        int count=0;
        ListNode* curr = head;
        while(curr!=nullptr) {
            count++;
            curr = curr->next;
        }
        if(count-n<0){
            return head; 
        } else if(count-n==0) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
        } else {
            curr = head;
            while(count-n>1){
                curr=curr->next;
                count--;
            }
            ListNode* temp = curr->next;
            curr->next = temp->next;
            delete temp;
        }
        return head;
    }
};
