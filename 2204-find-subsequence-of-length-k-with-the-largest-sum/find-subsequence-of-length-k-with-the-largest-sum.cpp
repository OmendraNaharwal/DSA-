class Solution {
public:
    typedef pair<int,pair<int,int>> ppi;

    vector<int> maxSubsequence(vector<int>& nums, int k) {
        if(nums.size()<=k) return nums;
        priority_queue<ppi,vector<ppi>, greater<ppi>> minh;
        for(int i=0;i<nums.size();i++){
            minh.push({nums[i],{i,i}});
            if(minh.size()>k){
                minh.pop();
            }
        }
        vector<ppi> temp;
        while(minh.size()>0){
            temp.push_back(minh.top());
            minh.pop();
        }
        sort(temp.begin(),temp.end(),[](ppi a, ppi b){
            return a.second.first < b.second.first;
        });
        vector<int> ans;
        for(auto x : temp){
            ans.push_back(x.first);
        }
        return ans;
    }
};