
class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for (char c : s) {
            if (!st.empty()) {
                char top = st.back();

                if (abs(top - c) == 1 ||
                    (top == 'a' && c == 'z') ||
                    (top == 'z' && c == 'a')) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(c);
        }

        return st;
    }
};
