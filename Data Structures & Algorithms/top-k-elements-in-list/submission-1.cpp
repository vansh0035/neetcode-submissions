class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>,vector<pair<int, int>>, greater<pair<int,int>>> pq;
        unordered_map<int,int>map;
        for(auto i:nums){
            map[i]++;
        }
        for(auto i:map){
            pq.push({i.second,i.first});
            if(pq.size()>k){
                pq.pop();
            }
        }
        vector<int>ans;
        while(!pq.empty()){
            auto temp=pq.top();
            pq.pop();
            ans.push_back(temp.second);
        }
        return ans;
    }
};
