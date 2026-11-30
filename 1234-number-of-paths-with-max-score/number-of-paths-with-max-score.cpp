#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> pathsWithMaxScore(vector<string>& board) {
        const int MOD = 1e9 + 7;
        int n = static_cast<int>(board.size());

        vector<vector<long long>> dpSum(n, vector<long long>(n, -1));
        vector<vector<int>> dpWays(n, vector<int>(n, 0));

        dpSum[n - 1][n - 1] = 0;
        dpWays[n - 1][n - 1] = 1;

        const int dr[3] = {1, 0, 1};
        const int dc[3] = {0, 1, 1};

        for (int r = n - 1; r >= 0; --r) {
            for (int c = n - 1; c >= 0; --c) {
                if (r == n - 1 && c == n - 1) continue;
                if (board[r][c] == 'X') continue;

                long long bestSum = -1;
                int ways = 0;

                for (int d = 0; d < 3; ++d) {
                    int nr = r + dr[d];
                    int nc = c + dc[d];
                    if (nr < n && nc < n && dpSum[nr][nc] != -1) {
                        if (dpSum[nr][nc] > bestSum) {
                            bestSum = dpSum[nr][nc];
                            ways = dpWays[nr][nc];
                        } else if (dpSum[nr][nc] == bestSum) {
                            ways = (ways + dpWays[nr][nc]) % MOD;
                        }
                    }
                }

                if (bestSum != -1) {
                    int val = (board[r][c] == 'E') ? 0 : (board[r][c] - '0');
                    dpSum[r][c] = bestSum + val;
                    dpWays[r][c] = ways;
                }
            }
        }

        if (dpSum[0][0] == -1) return {0, 0};
        return {static_cast<int>(dpSum[0][0]), dpWays[0][0]};
    }
};