class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minh;
        for(auto i : mp){
            minh.push({i.second,-i.first});
        }
        vector<int> ans;
        while(minh.size()>0){
            int freq = minh.top().first;
            int ele = -minh.top().second;
            while(freq--){
                ans.push_back(ele);
            }
            minh.pop();
        }
        return ans;
    }
};