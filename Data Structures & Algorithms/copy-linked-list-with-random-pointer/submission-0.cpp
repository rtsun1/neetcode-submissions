/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node dummy(0);
        Node* node = &dummy;
        while (head != nullptr) {
            if (!translation_table.contains(head)) {
                translation_table[head] = new Node(head->val);
            }
            node->next = translation_table[head];
            node = node->next;

            if (head->random != nullptr) {
                if (!translation_table.contains(head->random)) {
                    translation_table[head->random] = new Node(head->random->val); 
                }
                node->random = translation_table[head->random];
            }

            head = head->next;
        }

        return dummy.next;
    }
private:
    unordered_map<Node*, Node*> translation_table;

};
