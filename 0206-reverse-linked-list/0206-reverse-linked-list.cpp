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
        if(head == nullptr) return head;
        if (head->next == nullptr) {
            return head;
        }

        if(head -> next -> next == nullptr){
            ListNode* temp = head -> next; 

            temp -> next = head; 
            head -> next = nullptr; 
            return temp; 
        }
        ListNode* left = head;
        ListNode* mid = head -> next; 

        ListNode* right = mid -> next; 

        while (mid != nullptr && right != nullptr) {
            
            mid -> next = left; 

            left = mid; 
            mid = right; 

            right = right -> next; 

        }

        mid -> next = left; 

        head -> next = nullptr; 

        return mid; 
    }
};