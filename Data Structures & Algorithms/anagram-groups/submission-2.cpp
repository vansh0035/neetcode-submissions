class Solution {
public:
// bool func(string s,string t){
//     if(s.size()!=t.size()){
//         return false;
//     }
//     unordered_map<char,int>mp;
//     for(auto i:s){
//         mp[i]++;
//     }
//     for(auto i:t){
//         if(mp.find(i)==mp.end()){
//             return false;
//         }
//         else{
//             mp[i]--;
//             if(mp[i]==0){
//                 mp.erase(i);
//             }
//         }
//     }
//     return true;
// }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        unordered_map<string,vector<string>>temp;
        for(auto i:strs){
            vector<int>freq(26,0);
            for(auto ch:i){
                freq[ch - 'a']++;
            }
            string key="";
            for(auto x:freq){
                key+=to_string(x)+"#";
            }
            temp[key].push_back(i);
        }
        for(auto i:temp){
            ans.push_back(i.second);
        }
        return ans;
    }
};
