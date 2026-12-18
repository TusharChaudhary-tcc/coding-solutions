class Solution {
public:
static bool cmp(pair<int, int>x, pair<int, int>y)
{
    return x.first > y.first;
}
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        for(int i = 0; i < nums.size(); i++)
        m[nums[i]] = m[nums[i]]+1;

        // vector<pair<int, int>>temp;
        // for(auto i:m)
        // {
        //     temp.push_back({i.second, i.first});
        // }
        // sort(temp.begin(), temp.end(), cmp);

        // vector<int>answer;
        // for(int i = 0 ; i < k; i++)
        // {
        //     pair<int, int>p;
        //     p = temp[i];
        //     answer.push_back(p.second);
        // }

        priority_queue<pair<int,int>> pq;
        for(auto i:m){
            pq.push({i.second, i.first});
        }
        vector<int>answer;
        for(int i = 0 ; i < k; i++)
        {
            pair<int, int>p=pq.top();
            pq.pop();
            answer.push_back(p.second);
        }



        return answer;
    }
};