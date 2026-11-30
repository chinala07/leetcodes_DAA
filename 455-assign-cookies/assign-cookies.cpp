class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int i = 0, j = 0;
        while (i < static_cast<int>(g.size()) && j < static_cast<int>(s.size())) {
            if (s[j] >= g[i]) {
                i++;
            }
            j++;
        }

        return i;
    }
};