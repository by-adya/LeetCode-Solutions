class Solution {
public:
    bool isValid(string s) {

        stack<char> st;
        bool valid = true;

        for (int i = 0; i < s.size(); i++) {

            char ch = s[i];

            if (ch == '(' || ch == '{' || ch == '[') {
                st.push(ch);
            }
            else {

                if (st.empty()) {
                    valid = false;
                    break;
                }

                if (ch == ')' && st.top() != '(')
                    valid = false;

                if (ch == '}' && st.top() != '{')
                    valid = false;

                if (ch == ']' && st.top() != '[')
                    valid = false;

                if (!valid)
                    break;

                st.pop();
            }
        }

        if (!st.empty())
            valid = false;

        return valid;
    }
};