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
        vector<int> Even;
        vector<int> Odd;
        for(int i=0; i<n; i++){
            if(check[i]%2==0){
                Even.push_back(check[i]);
            }
            else{
                Odd.push_back(check[i]);
            }
        }
        sort(Even.begin(), Even.end());
        sort(Odd.begin(), Odd.end());
        for(int i=0; i<check.size(); i++){
            if(check[i]%2==0){
                int x=Even.back();
                Even.pop_back();
                ans=(ans*10)+x;
            }
            else{
                int y=Odd.back();
                Odd.pop_back();
                ans=(ans*10)+y;
            }
        }
        return ans;
    }
};