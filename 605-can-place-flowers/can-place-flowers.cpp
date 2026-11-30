class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if (n == 0) return true;
        int m = static_cast<int>(flowerbed.size());
        int planted = 0;

        for (int i = 0; i < m; i++) {
            if (flowerbed[i] == 0) {
                bool leftEmpty = (i == 0) || (flowerbed[i - 1] == 0);
                bool rightEmpty = (i == m - 1) || (flowerbed[i + 1] == 0);
                if (leftEmpty && rightEmpty) {
                    flowerbed[i] = 1;
                    planted++;
                    if (planted >= n) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};