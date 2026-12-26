class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        long long sum=0;
        priority_queue<int> PQ;
        for(auto a: gifts){
            PQ.push(a);
        }
        int n=gifts.size();
        while(k--){
            int curr=PQ.top();
            PQ.pop();
            PQ.push(floor(sqrt(curr)));
        }

        while(!PQ.empty()){
            sum+=PQ.top();
            PQ.pop();
        }

        return sum;
    }
};