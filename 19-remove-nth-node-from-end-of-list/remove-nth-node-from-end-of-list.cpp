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
            int size = 0;
        ListNode* temp = head;

        while (temp != nullptr) {
            temp = temp->next;
            size++;
        }

        
        if (size == n) {
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }
       // ListNode * temp=head;
        while(temp!=nullptr){
            temp=temp->next;
            size++;
        }
        size=size-n-1;
        temp=head;
        while(size--){
            temp=temp->next;
        }
        ListNode * del=temp->next;
        temp->next=temp->next->next;
        delete del;
        return head;
    }
};