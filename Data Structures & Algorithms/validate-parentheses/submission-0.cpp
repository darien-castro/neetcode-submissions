class Solution {
public:
    bool isValid(string s) {
        std::list<char> parenth;
        for (int i = 0; i < s.length(); i++){
            switch (s[i]){
                case ']':
                    if (parenth.back() == '['){
                        parenth.pop_back();
                        break;
                    }
                    else{
                        return false;
                    }
                case '}':
                    if (parenth.back() == '{'){
                        parenth.pop_back();
                        break;
                    }
                    else{
                        return false;
                    }
                case ')':
                     if (parenth.back() == '('){
                        parenth.pop_back();
                        break;
                    }
                    else{
                        return false;
                    }
                default:
                    parenth.push_back(s[i]);
                    break;
            }
        }
        if (parenth.empty()){
            return true;
        }
        return false;
        
    }
};



// Idea : Stack

// For every character, insert into a stack

// once we get a closing value, check if top of stack has correct value, and remove if it does

// if it does not, then we know