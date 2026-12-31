class Solution {
public:
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
        int n=vals.size(),ans=INT_MIN;;
        vector<vector<int>> graph(n);
        for(auto i:edges){
            int u=i[0],v=i[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        for(int i=0;i<n;i++){
            int sum=vals[i];
            priority_queue<int,vector<int>,greater<int>> pq;
            for(auto nb:graph[i]){
                int v=vals[nb];
                if(v<=0||k==0) continue;
                pq.push(v);
                sum+=v;
                if(pq.size()>k){
                    sum-=pq.top();
                    pq.pop();
                }
            }
            ans=max(ans,sum);
        }
        return ans;
    }
};