class Solution {
public:
    int minimumMoves(vector<vector<int>>& grid) {
        int n=grid.size();
        //q->row,col,direction
        //horizontal=0,vertical=1
        queue<tuple<int,int,int,int,int>> q;
        vector<vector<vector<bool>>> vis(n, vector<vector<bool>>(n, vector<bool>(2, false)));
        q.push({0,0,0,1,0});
        int cnt=0;
        vis[0][0][0]=true;
        while(!q.empty()){
            int size=q.size();
            while(size--){
                auto [r1,c1,r2,c2,dir]=q.front();
                q.pop();
                if(r1==n-1 && c1==n-2 && r2==n-1 && c2==n-1) return cnt;
                // snake can move to right horizontally =1
                // snake can move down one place vertically down=1
                //clockwise=1
                //counterclockwise=1

                //moving to right
                if(c2+1<n && grid[r1][c1+1]==0 && grid[r2][c2+1]==0 && !vis[r1][c1+1][dir]){
                    vis[r1][c1+1][dir]=true;  
                    q.push({r1,c1+1,r2,c2+1,dir});
                }
                //moving to down
                if(r2+1<n && grid[r1+1][c1]==0 && grid[r2+1][c2]==0 && !vis[r1+1][c1][dir]){
                    vis[r1+1][c1][dir]=true;  
                    q.push({r1+1,c1,r2+1,c2,dir});
                }
                //clockwise
                 if (dir == 0 && r1 + 1 < n && grid[r1 + 1][c1] == 0 && grid[r1 + 1][c2] == 0 && !vis[r1][c1][1]) {
                    vis[r1][c1][1] = true;
                    q.push({r1, c1, r1 + 1, c1, 1});
                }

                // counterclockwise
                if (dir == 1 && c1 + 1 < n && grid[r1][c1 + 1] == 0 && grid[r2][c1 + 1] == 0 && !vis[r1][c1][0]) {
                    vis[r1][c1][0] = true;
                    q.push({r1, c1, r1, c1 + 1, 0});
                }

            }
            cnt++;
        }
        return -1;
    }
};