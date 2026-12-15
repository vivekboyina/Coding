class Router {
public:
    int si = -1;
    set<vector<int>>st;
    set<vector<int>>pt;
    queue<vector<int>>qu;
    Router(int ml) {
        si = ml;
    }
    
    bool addPacket(int src, int dst, int ts) {
        if(st.find({src,dst,ts}) != st.end()) return false;
        if(qu.size() == si)
        {
            st.erase({qu.front()[0],qu.front()[1],qu.front()[2]});
            pt.erase({qu.front()[1],qu.front()[2]});
            qu.pop();
            qu.push({src,dst,ts});
        }
        else qu.push({src,dst,ts});
        st.insert({src,dst,ts});
        pt.insert({dst,ts});
        return true;
    }
    
    vector<int> forwardPacket() {
        vector<int>ans;
        if(qu.size() > 0)
        {
            ans = qu.front();
            qu.pop();
        }
        return ans;
    }
    
    int getCount(int dst, int stt, int nd) {
        int ans = 0;
        for(int i = stt + 1; i < nd; i++) if(pt.find({dst,i}) != pt.end()) ans+=1;
        return ans;
    }
};