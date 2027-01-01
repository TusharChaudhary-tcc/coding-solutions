class Solution {
public:
    int factorial(int n){
        int fact=1;
        for(int i=1; i<=n; i++){
            fact*=i;
        }

        return fact;
    }
    int numTrees(int n) {
        // Formula is (2n C n) /n+1        C is combination fromula nCr

        return (factorial(2*n) / (factorial(n)*factorial(n)) ) / (n+1);
    }
};