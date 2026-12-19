class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

class MyLinkedList {
public:
    Node* head;
    Node* tail;
    int size;
    MyLinkedList() {
        head = tail = NULL;
        size = 0;
    }
    
    int get(int index) {
        if(index < 0 || index >= size) return -1;

        Node* curr = head;
        for(int i = 0; i < index; i++)
            curr = curr->next;
        return curr->val;

    }
    
    void addAtHead(int val) {
        Node* temp = new Node(val);
        temp->next = head;
        head = temp;
        if(size == 0) tail = head;
        size++;
    }
    
    void addAtTail(int val) {
        Node* newNode = new Node(val);
        if(size == 0)
            head = tail = newNode;
        else {
            tail->next = newNode;
            tail = newNode;
        }
        size++;
    }
    
    void addAtIndex(int index, int val) {
        if(index < 0 || index > size) return;
        if(index == 0){
            addAtHead(val);
            return;
        }
        if(index == size){
            addAtTail(val);
            return;
        }
        Node* newNode = new Node(val);
        Node* curr = head;
        for(int i = 0; i < index - 1; i++)
            curr = curr->next;
        newNode->next = curr->next;
        curr->next = newNode;
        size++;
    }
    
    void deleteAtIndex(int index) {
        if(index < 0 || index >= size) return;
        if(index == 0){
            Node* toDel = head;
            head = head->next;
            delete toDel;
            size--;
            return;
        }
        Node* curr = head;
        for(int i = 0; i < index - 1; i++)
            curr = curr->next;
        
        Node* toDel = curr->next;
        curr->next = toDel->next;
        if(tail == toDel) tail = curr;
        delete toDel;
        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */