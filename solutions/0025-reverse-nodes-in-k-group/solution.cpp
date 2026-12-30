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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(k <= 1)
            return head ;
        
        ListNode* prev = nullptr ;
        ListNode* curr = head ;
        int count = 1 ;
        ListNode* check = head;
        for (int i = 0; i < k; i++) {
            if (check == nullptr) return head;
            check = check->next;
        }
        while(curr != nullptr && count <= k){
            ListNode* forward = curr -> next ;
            curr -> next = prev ;
            prev = curr ;
            curr = forward ;
            count++ ;
        }
        head -> next = reverseKGroup(curr, k) ;

        return prev ;
    }
};
