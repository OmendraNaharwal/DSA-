class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size() % groupSize != 0) {
            return false;
        }
        unordered_map<int, int> mp;
        priority_queue<int, vector<int>, greater<int>> minh;
        for(int i = 0; i < hand.size(); i++) {
            mp[hand[i]]++;
            minh.push(hand[i]);
        }
        while(!minh.empty()) {
            int x = minh.top();
            minh.pop();
            if(mp[x] == 0) {
                continue;
            }
            for(int i = 0; i < groupSize; i++) {
                if(mp[x + i] == 0) {
                    return false;
                }
                mp[x + i]--;
            }
        }
        return true;
    }
};
