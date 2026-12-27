class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> mp;
        for(int i=0;i<tasks.size();i++){
            mp[tasks[i]]++;
        }
        priority_queue<pair<int,char>> maxh;
        for(auto i:mp){
            maxh.push({i.second,i.first});
        }
        queue<pair<int , pair<int , char>>> q;
        int time=0;
        while(!maxh.empty() || !q.empty()){
            time++;
            if(!q.empty() && q.front().first <= time){
                maxh.push(q.front().second);
                q.pop();
            }
            if(maxh.size()>0){
                auto p = maxh.top();
                maxh.pop();
                p.first--;
                if(p.first>0){
                    q.push({time+n+1,p});
                }
            }
        }
        return time;
    }
};