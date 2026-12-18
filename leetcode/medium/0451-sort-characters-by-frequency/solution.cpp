class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> M;
        for(auto ch:s){
            M[ch]++;
        }

        priority_queue<pair<int, char>> pq;
        for(auto i: M){
            pq.push({i.second, i.first});
        }

        string ans;

        while(!pq.empty()){
            pair<int, char> p;
            p=pq.top();
            pq.pop();
            int n=p.first;
            char c=p.second;
            for(int i=0; i<n; i++){
                ans.push_back(c);
            }
        }

        return ans;
    }
};