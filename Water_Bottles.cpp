class Solution {
public:
    int numWaterBottles(int nb, int ne) {
        int sum = nb;
        while(nb/ne >= 1){
            int a = nb/ne;
            sum+= a;
            int b = nb%ne;
            nb = b+a;
        }
        return sum;
    }
};
