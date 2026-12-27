class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        priority_queue<int, vector<int> , greater<int>> minh;
        for(int i=0;i<arr.size();i++){
            minh.push(arr[i]);
        }
        unordered_map<int, int> mp;
        int rank = 1;
        while(minh.size()>0){
            int x = minh.top();
            minh.pop();
            if(mp.find(x)==mp.end()){
                mp[x]= rank;
                rank++;
            }
        }
        for(int i=0;i<arr.size();i++){
            arr[i] = mp[arr[i]];
        }
        return arr;
    }
};