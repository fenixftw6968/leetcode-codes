
class Solution {
public:
    long long minimumCost(string source, string target,
                          vector<char>& original,
                          vector<char>& changed,
                          vector<int>& cost) {

        vector<vector<long long>> grid(26, vector<long long>(26, 1e18));

        for(int i = 0; i < 26; i++) {
            grid[i][i] = 0;
        }

        for(int i = 0; i < original.size(); i++) {
            int u = original[i] - 'a';
            int v = changed[i] - 'a';

            grid[u][v] = min(grid[u][v], (long long)cost[i]);
        }

        for(int via = 0; via < 26; via++) {
            for(int i = 0; i < 26; i++) {
                for(int j = 0; j < 26; j++) {

                    grid[i][j] = min(grid[i][j],
                                     grid[i][via] + grid[via][j]);
                }
            }
        }

        long long ans = 0;

        for(int i = 0; i < source.size(); i++) {

            if(source[i] == target[i])
                continue;

            int u = source[i] - 'a';
            int v = target[i] - 'a';

            if(grid[u][v] == 1e18)
                return -1;

            ans += grid[u][v];
        }

        return ans;
    }
};
