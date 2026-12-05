class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(char i : s)
        {
            if(st.empty()) st.push(i);
            else if((st.top() == 'z' && i == 'a') || (st.top() == 'a' && i == 'z')) st.pop();
            else if(abs(st.top() - i) == 1) st.pop();
            else st.push(i);
        }
        if(st.empty()) return "";
        string a = "";
        while(!st.empty())
        {
            a+=st.top();
            st.pop();
        }
        reverse(a.begin(),a.end());
        return a;
    }
};