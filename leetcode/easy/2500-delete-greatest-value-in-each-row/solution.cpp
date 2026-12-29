class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int ans=0;
        for(auto &a: grid){
            sort(a.begin(), a.end(), greater<int>());
        }

        while(grid[0].size()>0){
            int num=0;
            for(auto &a:grid){
                int max=a[0];
                if(max>num){
                    num=max;
                }
                a.erase(a.begin());
            }
            ans+=num;
        }
        return ans;

    }
};