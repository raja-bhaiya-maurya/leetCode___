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
    ListNode* reverseList(ListNode* head) {
    if(head==NULL||head->next==NULL) return head;
    ListNode* prev = new ListNode;
    ListNode* next = new ListNode;
    next = head->next;
    prev=nullptr;
    while(head!=NULL){
       head->next= prev;
       prev=head;
       head=next;
      if(next) next=next->next;
    }

    return prev;
    }
};