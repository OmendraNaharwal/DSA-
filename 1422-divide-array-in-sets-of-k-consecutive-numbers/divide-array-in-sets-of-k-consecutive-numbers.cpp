class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        if(nums.size() % k != 0) {
            return false;
        }
        unordered_map<int, int> mp;
        priority_queue<int, vector<int>, greater<int>> minh;
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
            minh.push(nums[i]);
        }
        while(!minh.empty()) {
            int x = minh.top();
            minh.pop();
            if(mp[x] == 0) {
                continue;
            }
            for(int i = 0; i < k; i++) {
                if(mp[x + i] == 0) {
                    return false;
                }
                mp[x + i]--;
            }
        }
        return true;
    }
};
