class Solution {
public:
    int minLights(vector<int>& arr) {
        int n=arr.size();
        unordered_set<int> vis;
        int r=INT_MIN;
        for(int i=0;i<n;i++){
            if(arr[i]){
                r=max(r,i+arr[i]);
                vis.insert(i);
            }
            else if(i<=r) vis.insert(i);
        }
        r=INT_MAX;
        for(int i=n-1;i>=0;i--){
            if(arr[i]){
                r=min(r,i-arr[i]);
                vis.insert(i);
            }
            else if(i>=r) vis.insert(i);
        }
        vector<int> ans(n,0);
        for(auto i:vis) ans[i]=1;
        int res=0,len=0;
        for(auto i:ans){
            if(i){
                res+=(len+2)/3;
                len=0;
            }
            else len++;
        }
        return res+(len+2)/3;
    }
};