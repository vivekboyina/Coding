class Solution {
public:
    void recur(unordered_set<string>& st,string& smp,int op,int cl,int n)
    {
        if(op >= n && cl >= n)
        {
            st.insert(smp);
            return;
        }
        if(op < n)
        {
            op++;
            smp+='(';
            recur(st,smp,op,cl,n);
            smp.pop_back();
            op--;
        }
        if(cl < op)
        {
            cl++;
            smp+=')';
            recur(st,smp,op,cl,n);
            smp.pop_back();
            cl--;
        }
    }
    vector<string> generateParenthesis(int n) {
        string smp = "";
        vector<string>ans;
        unordered_set<string>st;
        recur(st,smp,0,0,n);
        for(auto i : st) ans.push_back(i);
        return ans;
    }
};