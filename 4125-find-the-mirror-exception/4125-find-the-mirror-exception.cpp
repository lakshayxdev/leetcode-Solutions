class Solution {
public:
int reverse(int num) {
    int temp=num;
    int ans=0;
    while(temp>0) {
        int digit=temp%10;
        ans=ans*10+digit;
        temp/=10;
    }
    return ans;
}
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,bool> mp;
        for(int x:nums) {
            mp[x]=true;
        }
        for(int num:nums) {
            int rev=reverse(num);
            if(mp[rev]==true) continue;
            else return num;
        }
        return -1;
    }
};