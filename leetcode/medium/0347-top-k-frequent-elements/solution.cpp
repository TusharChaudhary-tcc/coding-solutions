class Solution {
public:
    struct cmp{
        bool operator()(pair<int, int> a, pair<int, int> b){
            return a.second<b.second;
        }
    };
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> M;
        for(auto a:nums){
            M[a]++;
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, cmp> PQ;
        for(auto a:M){
            PQ.push(a);
        }
        vector<int> ans;
        for(int i=0; i<k; i++){
            pair<int, int> p=PQ.top();
            PQ.pop();
            ans.push_back(p.first);
        }

        return ans;
    }
};