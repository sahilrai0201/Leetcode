// Floyd's Cycle Detection Algorithm (Tortoise and Hare) : TC = O(N) & SC = O(1) 

class Solution {
public:
    bool hasCycle(ListNode *head) {

        // If the list is empty, no cycle can exist.
        if(head == NULL)
            return false;

        // Initialize both pointers at the head.
        ListNode* slow = head;
        ListNode* fast = head;

        // Traverse the list.
        while(fast != NULL && fast->next != NULL){

            // Move slow pointer by one step.
            slow = slow->next;

            // Move fast pointer by two steps.
            fast = fast->next->next;

            // If both pointers meet, a cycle exists.
            if(slow == fast){
                return true;
            }
        }

        // Fast reached the end, so no cycle exists.
        return false;
    }
}; 



// Hashing Approach : TC = O(N) & SC = O(N)

// class Solution {
// public:
//     bool hasCycle(ListNode *head) {

//         // Empty list -> no cycle.
//         if(head == NULL)
//             return false;

//         // Stores whether a node has already been visited.
//         unordered_map<ListNode*, bool> visited;

//         ListNode* temp = head;

//         while(temp != NULL){

//             // If the current node has already been visited,
//             // a cycle is present.
//             if(visited[temp] == true){
//                 return true;
//             }

//             // Mark the current node as visited.
//             visited[temp] = true;

//             // Move to the next node.
//             temp = temp->next;
//         }

//         // Reached the end without revisiting any node.
//         return false;
//     }
// };