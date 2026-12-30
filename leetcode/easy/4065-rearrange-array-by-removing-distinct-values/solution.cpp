class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> ans;
        map<int, int> M;
        for(auto a:nums){
            M[a]++;
        }
        int max=0;
        for(auto a: M){
            if(a.second>max){
                max=a.second;
            }
        }

        while(max--){
            for(auto &it:M){
                if(it.second!=0){
                    ans.push_back(it.first);
                    it.second--;
                }
            }
        }
        return ans;
    }
};