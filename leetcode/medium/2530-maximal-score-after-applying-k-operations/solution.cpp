class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        long long ans=0;
        priority_queue<int> PQ;
        for(int i=0; i<nums.size(); i++){
            PQ.push(nums[i]);
        }

        while(k--){
            double curr=PQ.top();
            ans+=curr;
            PQ.pop();
            PQ.push(ceil(curr/3));
        }

        return ans;
    }
};