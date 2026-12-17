
class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> dead(deadends.begin(), deadends.end());
        
        if(dead.count("0000")) return -1;

        queue<pair<string,int>> q;
        unordered_set<string> vis;

        q.push({"0000", 0});
        vis.insert("0000");

        while(!q.empty()) {
            auto [s, steps] = q.front();
            q.pop();

            if(s == target) return steps;

            for(int i = 0; i < 4; i++) {
                string temp = s;

                temp[i] = (temp[i] - '0' + 1) % 10 + '0';

                if(!dead.count(temp) && !vis.count(temp)) {
                    vis.insert(temp);
                    q.push({temp, steps + 1});
                }

                temp = s;

                temp[i] = (temp[i] - '0' + 9) % 10 + '0';

                if(!dead.count(temp) && !vis.count(temp)) {
                    vis.insert(temp);
                    q.push({temp, steps + 1});
                }
            }
        }

        return -1;
    }
};
