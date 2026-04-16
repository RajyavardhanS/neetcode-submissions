class Node{
    public:
    int key,val;
    Node*next;
    Node*prev;
    Node(int k, int v){
        key=k;
        val=v;
        next=prev=NULL;
    }
};

class LRUCache {
public:
    int cap;
    Node*head;
    Node*tail;
    unordered_map<int, Node*>mpp;
    LRUCache(int capacity) {
        cap = capacity;
        head= new Node(-1,-1);
        tail= new Node(-1,-1);
        head->next=tail;
        tail->prev=head;
    }
    void addNode(Node* newNode){
        Node*temp= head->next;
        newNode->next=temp;
        temp->prev=newNode;
        head->next=newNode;
        newNode->prev=head;
    }
    
    void delNode(Node* delNode){
        Node*front=delNode->next;
        Node*prev=delNode->prev;
        prev->next=front;
        front->prev=prev;
    }
    
    int get(int key) {
      if(mpp.find(key)!=mpp.end()){
        Node* node= mpp[key];
        int value=node->val;
        delNode(node);
        addNode(node);
        return value;
      }
      return -1;
    }
    
    void put(int key, int value) {
        if (mpp.find(key)!= mpp.end()) {
        Node* existing = mpp[key];
        existing->val = value;  
        delNode(existing);
        addNode(existing);  
        return;     
        }
        if(mpp.size()==cap){
            Node* lru= tail->prev;
            mpp.erase(lru->key);
            delNode(lru);
            delete lru;
        }
        Node* newNode = new Node(key, value);
        addNode(newNode);
        mpp[key] = newNode;
    }
};
