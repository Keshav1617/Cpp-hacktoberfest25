#include <bits/stdc++.h>
using namespace std;

// Definition for singly-linked list
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(NULL) {}
};

// Solution class
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        unordered_map<int, int> freq;
        ListNode* temp = head;

        // Count frequency of each value
        while (temp) {
            freq[temp->val]++;
            temp = temp->next;
        }

        // Build new list with only unique nodes
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;
        temp = head;

        while (temp) {
            if (freq[temp->val] == 1) {
                tail->next = new ListNode(temp->val);
                tail = tail->next;
            }
            temp = temp->next;
        }
        return dummy->next;
    }
};

// -------- Helper functions --------
ListNode* newNode(int val) {
    return new ListNode(val);
}

void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

// -------- Example usage --------
int main() {
    // Example: create list 1 -> 2 -> 3 -> 3 -> 4 -> 4 -> 5
    ListNode* head = newNode(1);
    head->next = newNode(2);
    head->next->next = newNode(3);
    head->next->next->next = newNode(3);
    head->next->next->next->next = newNode(4);
    head->next->next->next->next->next = newNode(4);
    head->next->next->next->next->next->next = newNode(5);

    cout << "Original List: ";
    printList(head);

    Solution sol;
    ListNode* newHead = sol.deleteDuplicates(head);

    cout << "List after removing duplicates: ";
    printList(newHead);

    return 0;
}
