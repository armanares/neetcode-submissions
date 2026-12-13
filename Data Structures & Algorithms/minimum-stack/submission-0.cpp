class MinStack {
public:
    struct node{
    int data;
    struct node* next;
    };
    node* Top ;
    MinStack() {
         Top = NULL;
    }
    
    void push(int val) {
        node* m = new node;
        m->data = val;
        m->next = Top;
        Top = m;
    }
    
    void pop() {
        node* m = Top;
        Top = Top-> next;
        delete m;
    }
    
    int top() {
        return Top->data;
    }
    
    int getMin() {
        node* m = Top;
        int min = m-> data;

        while(m!= NULL){
            if(m->data<min) {
                min = m->data;
            }
            m= m-> next;
        }
     return min;
    }
};
