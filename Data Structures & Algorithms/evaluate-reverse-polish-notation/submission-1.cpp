class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> polishNot; // create stack
        for (int i = 0; i < tokens.size(); i++){ // go through every value in vector
            std::string curr = tokens[i]; // get current value
            if (curr == "+"){
                int x = polishNot.top();
                polishNot.pop();
                int y = polishNot.top();
                polishNot.pop();
                polishNot.push(x+y);

            }
            else if (curr == "-"){
                int x = polishNot.top();
                polishNot.pop();
                int y = polishNot.top();
                polishNot.pop();
                polishNot.push(y-x);
            }
            else if (curr == "*"){
                int x = polishNot.top();
                polishNot.pop();
                int y = polishNot.top();
                polishNot.pop();
                polishNot.push(x*y);
            }
            else if (curr == "/"){
                int x = polishNot.top();
                polishNot.pop();
                int y = polishNot.top();
                polishNot.pop();
                polishNot.push(y/x);
            }
            else{
                int currVal = std::stoi(curr);
                polishNot.push(currVal);
            }
        }
    return polishNot.top();
    }
};


// Initial Thought: Stack
// We stack on the integers (coming in as characters)
// then once we see an operator, apply operation to numbers current 2 numbers (may have more etc)in stack
// then pop both and replace with answer


// Once we are done with string, return the final integer in stack