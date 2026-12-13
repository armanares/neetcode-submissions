


class Solution {
public:
        struct node{  
            char data;
            struct node* next;
        }*top = NULL;

        void push(char x) {
            node* p= new node;
                p->data = x;
                p->next = top;
                top = p;       
        }      
        char pop() {
            char x;
            if(top == NULL ) {
                return '\0';
            }
            else{
                node *p = top;
                x = p-> data;
                top = top->next;
                delete p;
            }
            return x;
        }

    bool isValid(string s) {
            for(int i=0;i<s.length();i++) {
                if(s[i] == '(' || s[i]== '{' || s[i]== '[')  {
                        push(s[i]);
                    }
                else if(s[i] == ')' || s[i]== '}' || s[i]==    ']')  {
                    if(top == NULL) {
                        return false;
                    }
                    char y = pop();
                    if(y == '(' && s[i]!= ')') {
                    return false;
                    }
                    else if(y == '{' && s[i]!= '}') {
                    return false;
                    }
                    else if(y == '[' && s[i]!= ']') {
                    return false;
                    }
                }
            
            
        }
        
       return top==NULL ;

    }
};
