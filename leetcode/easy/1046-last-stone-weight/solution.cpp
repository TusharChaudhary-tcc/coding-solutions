class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> PQ;
        for(int i=0; i<stones.size(); i++){
            PQ.push(stones[i]);
        }

        while(PQ.size()>1){
            int y=PQ.top();
            PQ.pop();
            int x=PQ.top();
            PQ.pop();
            if(x<y){
                int newWeight=y-x;
                PQ.push(newWeight);
            }
        }

        if(PQ.size()==0){
            return 0;
        }

        return PQ.top();
    }
};