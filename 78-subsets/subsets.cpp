class Solution {
public:
    void solve(vector<int>& ip,vector<int>& output, vector<vector<int>>& op){
        if(ip.size()==0){
            op.push_back(output);
            return;
        }
        vector<int> op1 = output;
        vector<int> op2 = output;
        op2.push_back(ip[0]);
        int x = ip[0];
        ip.erase(ip.begin());
        solve(ip,op1,op);
        solve(ip,op2,op);
        ip.insert(ip.begin(), x);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> op;
        vector<int> output;
        solve(nums,output, op);
        return op;
    }
};