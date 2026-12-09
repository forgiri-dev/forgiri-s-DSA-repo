class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char> s;

        for (char ch : expression) {
            if (ch == ',' || ch == '(') {
                continue;
            }

            if (ch != ')') {
                s.push(ch);
            } else {
                bool hasTrue = false;
                bool hasFalse = false;

                while (s.top() == 't'|| s.top() =='f') {
                    if (s.top() == 't') hasTrue = true;
                    else hasFalse = true;
                    s.pop();
                }
                char op = s.top();
                s.pop();

                if (op == '!') {
                    s.push(hasTrue ? 'f':'t');
                } else if (op == '&') {
                    s.push(hasFalse ? 'f':'t');
                } else if (op == '|') {
                    s.push(hasTrue ? 't':'f');
                }
            }
        }
        return s.top() == 't';
    }
};