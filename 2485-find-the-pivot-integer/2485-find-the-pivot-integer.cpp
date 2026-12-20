class Solution {
public:
    int pivotInteger(int n) {
        int sum = n * (n+1) / 2;
        for(int i = 1 ; i <= n ; i++){
           int total = 0;
           for(int j = 1 ; j<= i ; j++){
            total += j;
           }
            if(total == sum - total + i){
                return i;
            }
           
        }
        return -1;
    }
};