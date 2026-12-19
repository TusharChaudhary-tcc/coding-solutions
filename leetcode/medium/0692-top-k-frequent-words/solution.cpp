class Solution {
public:
    struct cmp{
        bool operator()(pair<string, int> a, pair<string, int> b){
            if(a.second==b.second){
                return a.first>b.first;
            }
            return a.second<b.second;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> M;
        for(auto a: words){
            M[a]++;
        }

        priority_queue<pair<string, int>, vector<pair<string, int>>, cmp> PQ;
        for(auto a: M){
            PQ.push(a);
        }

        vector<string> ans;
        for(int i=0; i<k; i++){
            pair<string, int> p=PQ.top();
            PQ.pop();
            ans.push_back(p.first);
        }
        return ans;
    }
};