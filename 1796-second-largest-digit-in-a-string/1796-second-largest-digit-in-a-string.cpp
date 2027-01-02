class Solution {
public:
    int secondHighest(string s) {
        int max1=-1,max2=-1;
        for(auto i:s){
            if(i>='0'&&i<='9'){
                int v=i-'0';
                if(v>max1){
                    max2=max1;
                    max1=v;
                }
                else if(v>max2&&v<max1) max2=v;
            }
        }
        return max2;
    }
};