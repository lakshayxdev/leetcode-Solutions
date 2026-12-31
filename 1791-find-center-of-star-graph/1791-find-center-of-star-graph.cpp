class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        unordered_map<int,int> mp;
        for(int i=0; i<edges.size(); i++) {
            int u=edges[i][0];
            int v=edges[i][1];
            mp[u]++;
            mp[v]++;
        }
        int count=n-1;
        for(auto &it:mp) {
            if(it.second==count) return it.first;
        }
        return -1;
    }
};