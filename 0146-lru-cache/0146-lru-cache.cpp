
class LRUCache {
public:

    int limit;

    class Node{
        public:
            int key, val;
            Node* prev;
            Node* next;
            Node(int k, int v){
                this -> key = k;
                this -> val = v;
                this -> prev = NULL;
                this -> next = NULL;
            }
    };

    Node* head = new Node(-1,-1);
    Node* tail = new Node(-1,-1);
    unordered_map<int, Node*> mpp;

    void addNode(Node* newNode){
        Node* oldNext = head -> next;
        head -> next = newNode;
        oldNext -> prev = newNode;

        newNode -> next = oldNext;
        newNode -> prev = head;
    }

    void deleteNode(Node* oldNode){
        Node* oldPrev = oldNode -> prev;
        Node* oldNext = oldNode -> next;

        oldPrev -> next = oldNext;
        oldNext -> prev = oldPrev;
    }

    LRUCache(int capacity) {
        limit = capacity;
        head -> next = tail;
        tail -> prev = head;    
    }
    
    int get(int key) {
        if(mpp.find(key) == mpp.end()){
            return -1;
        }

        Node* ansNode = mpp[key];
        int ans = ansNode -> val;

        mpp.erase(key);
        deleteNode(ansNode);

        addNode(ansNode);
        mpp[key] = ansNode;

        return ans;
    }
    
    void put(int key, int value) {
        if(mpp.find(key) != mpp.end()){
            Node* oldNode = mpp[key];
            deleteNode(oldNode);
            mpp.erase(key);
            delete oldNode;
        }

        if(mpp.size() == limit){
            // delete LRU cache
            Node* lruNode = tail -> prev;
            mpp.erase(lruNode -> key);
            deleteNode(lruNode);
            delete lruNode;
        }

        Node* newNode = new Node(key, value);
        addNode(newNode);
        mpp[key]= newNode;
    }
};
