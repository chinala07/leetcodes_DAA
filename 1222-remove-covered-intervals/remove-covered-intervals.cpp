#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            if (a[0] != b[0]) return a[0] < b[0];
            return a[1] > b[1];
        });

        int remaining = 0;
        int max_end = -1;

        for (const auto& iv : intervals) {
            if (iv[1] > max_end) {
                ++remaining;
                max_end = iv[1];
            }
        }

        return remaining;
    }
};