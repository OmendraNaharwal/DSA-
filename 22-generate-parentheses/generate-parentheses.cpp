class Solution {
public:
    void solve(int open, int close, string output, vector<string>& v){
        if(open==0 && close==0){
            v.push_back(output);
            return;
        }
        if(open!=0){
            string o1 = output;
            o1.push_back('(');
            solve(open-1,close,o1,v);
        }
        if(close>open){
            string o2 = output;
            o2.push_back(')');
            solve(open,close-1,o2,v);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> v;
        int close = n;
        int open = n;
        string output = "";
        solve(open, close, output,v);
        return v;
    }
};