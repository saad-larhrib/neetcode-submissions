class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        int first;
        int second;
        for(const auto& token : tokens){
            if(token == "*" || token == "+" || token == "-" || token == "/"){
                second = stk.top();
                stk.pop();
                first = stk.top();
                stk.pop();

                if(token == "+"){
                    stk.push(first + second);
                }else if(token == "-"){
                    stk.push(first - second);
                }else if(token == "*"){
                    stk.push(first * second);
                }else if(token == "/"){
                    stk.push(first / second);
                }

            }else{
                stk.push(stoi(token));
            }

        }
        return stk.top();
    }
};
