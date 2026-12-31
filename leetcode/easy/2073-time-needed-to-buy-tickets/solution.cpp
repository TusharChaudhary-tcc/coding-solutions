class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int count=0;
        queue<pair<int,int>> Q;
        for(int i=0; i<tickets.size(); i++){
            Q.push({tickets[i], i});
        }

        while(tickets[k]!=0){
            auto curr=Q.front();
            if(curr.first!=0){
                Q.pop();
                if(curr.first-1!=0){
                    Q.push({curr.first-1, curr.second});
                }
                tickets[curr.second]-=1;
            }
            else{
                Q.pop();
            }
            count++;
        }

        return count;
    }
};