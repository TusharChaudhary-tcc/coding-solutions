class Solution {
public:
    static bool cmp(int a, int b){
        if(a>b){
            return true;
        }
        else{
            return false;
        }
    }
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end(), cmp);

        return nums[k-1];
    }
};