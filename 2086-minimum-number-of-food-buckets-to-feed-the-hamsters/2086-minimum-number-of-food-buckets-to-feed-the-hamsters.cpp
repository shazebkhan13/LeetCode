class Solution {
public:
    int minimumBuckets(string arr) {
        int n=arr.size(),ans=0;
        for(int i=0;i<n;i++){
            if(arr[i]=='H'){
                if(i+1<n&&arr[i+1]=='.'){
                    ans++;
                    i+=2;
                }
                else if(i-1>=0&&arr[i-1]=='.') ans++;
                else return -1;
            }
        }
        return ans;
    }
};