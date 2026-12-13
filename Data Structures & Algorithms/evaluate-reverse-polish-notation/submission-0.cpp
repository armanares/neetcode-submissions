class Solution {
public:
    int isOperand(string c) {
        if(c == "+" || c == "-" || c == "*" || c == "/" ) {
            return 0;
        }
        return 1;
    }

    

    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        for(auto c : tokens) {
            if(isOperand(c)) {
                s.push(stoi(c));
            }
            else{
                int x1 = s.top(); s.pop();
                int x2 = s.top(); s.pop();
                int r;

                switch(c[0]) {
                    case '+' : r = x2 + x1 ; s.push(r) ; break;
                    case '-' : r = x2 - x1 ; s.push(r) ; break;
                    case '*' : r = x2 * x1 ; s.push(r) ; break;
                    case '/' : r = x2 / x1 ; s.push(r) ; break;
                }
            }
        }
        return s.top();
    }
};
