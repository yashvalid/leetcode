class Solution {
public:
    Node* helper(Node* curr, Node* newHead){
        Node* tail = newHead; 
        
        while(curr){
            newHead->next = curr;
            curr->prev = newHead;
            newHead = curr;
            
            if(curr->child){
                Node* nextNode = curr->next;       
                Node* childHead = curr->child;
                curr->child = nullptr;            
                
                Node* childTail = helper(childHead, newHead); 
                if(nextNode){
                    childTail->next = nextNode;
                    nextNode->prev = childTail;
                }
                
                newHead = childTail; 
            }
            
            tail = newHead;  
            curr = newHead->next; 
        }
        return tail; 
    }
    
    Node* flatten(Node* head) {
        if(!head) return nullptr;
        Node* dummy = new Node(0);
        Node* tail = helper(head, dummy);
        dummy->next->prev = nullptr;
        return dummy->next;
    }
};
