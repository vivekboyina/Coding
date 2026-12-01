class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int ch,val = 1;
        int cnt = 0;
        // while(cnt < n)
        // {
        //     ch = val;
        //     while(ch % a == 0 && ch > 0) ch = ch % a;
        //     while(ch % b == 0 && ch > 0) ch = ch % b;
        //     while(ch % c == 0 && ch > 0) ch = ch % c;
        //     if(ch == 0) cnt+=1;
        //     val+=1;
        // }
        return val - 1;
    }
};