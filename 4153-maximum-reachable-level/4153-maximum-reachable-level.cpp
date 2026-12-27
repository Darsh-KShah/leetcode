class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x < 70 && t - fastRate >= 0) {
            x++;

            t -= fastRate;
        }

        while(t - slowRate >= 0) {
            x++; 

            t -= slowRate;
        }

        return min(x, 100);
    }
};