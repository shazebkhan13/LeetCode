class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(auto i:s) mp[i]++;
        vector<int> cnt;
        for(auto i:mp) cnt.push_back(i.second);
        sort(cnt.begin(),cnt.end());
        int t=cnt.size();
        if(t<=k) return 0;
        int ans=0;
        for(int i=0;i<t-k;i++) ans+=cnt[i];
        return ans;
    }
};