class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool> mp;
        for(int i=0; i<bulbs.size(); i++) {
            if(mp.count(bulbs[i])==0) {
                mp[bulbs[i]]=true;
            }
            else {
                if(mp[bulbs[i]]==true) mp[bulbs[i]]=false;
                else mp[bulbs[i]]=true;
            }
        }
        vector<int> ans;
        for(auto &it:mp) {
            if(it.second==true) {
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};