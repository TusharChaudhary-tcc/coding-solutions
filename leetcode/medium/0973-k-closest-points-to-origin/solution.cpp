class Solution {
public:
    static bool cmp(vector<int>A,vector<int>B)
  {
    int d1 = A[0] * A[0] + A[1] * A[1];
    int d2 = B[0] * B[0] + B[1] * B[1];
    return d1 < d2;
     }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        sort(points.begin(), points.end(), cmp);
        vector<vector<int>>answer;
        for(int i =0; i < k; i++)
            answer.push_back(points[i]);
            return answer;
        
    }
};