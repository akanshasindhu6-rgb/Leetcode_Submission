class Solution {
public:
    bool isValid(string s){
        stack<char>st;
        // st.push('(');
        // st.push(')');
        // st.push('{');
        // st.push('}');
        // st.push('[');
        // st.push(']');
        st.push(s[0]);
        for(int i =1; i<s.size(); i++){
            // st.push(s[i]);
            if(!st.empty() && st.top()=='(' && s[i]==')'){
                st.pop();
            }
            else if(!st.empty() &&st.top()=='['&&s[i]==']'){
                st.pop();
            }
            else if(!st.empty() &&st.top()=='{'&&s[i]=='}'){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
            
        }
        // st.push(s[i]);
        if(!st.empty()){
            return false;
        }
        else {
            return true;
        }

    }
};