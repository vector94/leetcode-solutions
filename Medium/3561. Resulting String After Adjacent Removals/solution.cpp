class Solution {
public:
    string resultingString(string s) {
        stack<char> myStack;

        for (int i = 0; i < s.size(); i++){
            if (myStack.empty()){
                myStack.push(s[i]);
                continue;
            }

            char ch1 = myStack.top();
            char ch2 = s[i];
            int diff = abs(ch1 - ch2);

            if (diff == 1 || diff == 25){
                myStack.pop();
            }
            else{
                myStack.push(s[i]);
            }
        }

        string result;
        while (!myStack.empty()){
            result.push_back(myStack.top());
            myStack.pop();
        }

        reverse(result.begin(), result.end());
        return result;
    }
};