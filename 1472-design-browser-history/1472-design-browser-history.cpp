class BrowserHistory {
public:
    struct Node{
        string val;
        Node* next;
        Node* prev;
        
        Node(string val){
            this->val = val;
            next = nullptr;
            prev = nullptr;
        }
    };
    Node* head;
    Node* c;
    BrowserHistory(string val) {
        head = new Node(val);
        c = head;
    }
    
    void visit(string url) {
       
        Node* curr = new Node(url);
        c->next = curr;
        curr->prev = c;
        c = curr;
    }
    
    string back(int steps) {
        while(steps>0 && c->prev!=nullptr){
            c = c->prev;
            steps--;
        }
        return c->val;
    }
    
    string forward(int steps) {
        while(steps>0 && c->next!=nullptr){
            c = c->next;
            steps--;
        }
        return c->val;
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */