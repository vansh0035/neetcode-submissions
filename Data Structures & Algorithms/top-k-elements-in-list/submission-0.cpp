class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>,vector<pair<int, int>>> pq;
        unordered_map<int,int>map;
        for(auto i:nums){
            map[i]++;
        }
        for(auto i:map){
            pq.push({i.second,i.first});
        }
        vector<int>ans;
        while(!pq.empty() && k>=1){
            auto temp=pq.top();
            pq.pop();
            ans.push_back(temp.second);
            k--;
        }
        return ans;
    }
};
