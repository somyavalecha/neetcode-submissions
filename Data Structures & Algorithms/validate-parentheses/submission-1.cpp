class Solution {
public:
    bool isValid(string s) {
        std::stack<char> brackets;
        for(int i = 0; i < s.length(); i++) {
            if(s.at(i) == '}' && !brackets.empty() && brackets.top() == '{') {
                brackets.pop(); // pop out bracket, it completes
            }
            else if(s.at(i) == ']' && !brackets.empty() && brackets.top() == '[') {
                brackets.pop(); // pop out bracket, it completes
            }
            else if(s.at(i) == ')' && !brackets.empty() && brackets.top() == '('){
                brackets.pop(); // pop out bracket, it completes            
            }
            else{
                brackets.push(s.at(i));
            }
        }
        return brackets.empty();
    }
};
