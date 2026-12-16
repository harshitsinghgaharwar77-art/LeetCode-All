class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == NULL) return NULL;

        // Step 1: Create the copy nodes and interleave them
        Node* temp = head;
        while (temp != NULL) {
            Node* copyNode = new Node(temp->val);
            copyNode->next = temp->next;
            temp->next = copyNode;
            temp = copyNode->next;
        }

        // Step 2: Copy the random pointers
        temp = head;
        while (temp != NULL) {
            Node* oldNode = temp;
            Node* newNode = temp->next;
            if (oldNode->random != NULL) {
                newNode->random = oldNode->random->next;
            }
            temp = newNode->next;
        }

        // Step 3: Separate the original and copied lists
        temp = head;
        Node* ansList = head->next;
        while (temp != NULL) {
            Node* oldNode = temp;
            Node* newNode = temp->next;
            Node* nextOld = newNode->next;

            oldNode->next = nextOld;
            newNode->next = (nextOld != NULL) ? nextOld->next : NULL;
            temp = nextOld;
        }

        return ansList;
    }
};