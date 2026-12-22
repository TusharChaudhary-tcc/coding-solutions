class Solution {
public:
    int largestInteger(int num) {
        vector<int> check;
        int ans=0;
        int temp=num;
        while(temp>0){
            check.push_back(temp%10);
            temp/=10;
        }
        int n=check.size();
        reverse(check.begin(), check.end());
        priority_queue<int> Even;
        priority_queue<int> Odd;
        for(int i=0; i<n; i++){
            if(check[i]%2==0){
                Even.push(check[i]);
            }
            else{
                Odd.push(check[i]);
            }
        }
        for(int i=0; i<check.size(); i++){
            if(check[i]%2==0){
                int x=Even.top();
                Even.pop();
                ans=(ans*10)+x;
            }
            else{
                int y=Odd.top();
                Odd.pop();
                ans=(ans*10)+y;
            }
        }
        return ans;
    }
};