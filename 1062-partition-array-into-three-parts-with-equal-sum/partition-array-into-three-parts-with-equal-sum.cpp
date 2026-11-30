class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        long long total = 0;
        for (int x : arr) {
            total += x;
        }

        if (total % 3 != 0) {
            return false;
        }

        long long target = total / 3;
        long long runningSum = 0;
        int parts = 0;
        int n = static_cast<int>(arr.size());

        for (int i = 0; i < n - 1; i++) {
            runningSum += arr[i];
            if (runningSum == target) {
                parts++;
                runningSum = 0;
                if (parts == 2) {
                    return true;
                }
            }
        }

        return false;
    }
};