class Graph {
public:
    int N;
    vector<vector<pair<int,int>>> adj;
    priority_queue<
    pair<int,int>,
    vector<pair<int,int>>,
    greater<pair<int,int>>
    > pq;
    Graph(int n, vector<vector<int>>& edges) {
        N=n;
        adj.resize(N);
        
        for(auto & it : edges){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            adj[u].push_back({v,w});
        }
    }
    
    void addEdge(vector<int> edge) {
        int u=edge[0];
        int v=edge[1];
        int cost=edge[2];
        adj[u].push_back({v,cost});
    }
    
    int shortestPath(int node1, int node2) {
        vector<int> result(N,INT_MAX);
        result[node1]=0;
        pq.push({0,node1});
        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            for(auto & vec : adj[it.second]){
                if(vec.second+it.first<result[vec.first]){
                    result[vec.first]=vec.second+it.first;
                    pq.push({vec.second+it.first,vec.first});
                }
            }
        }
        return result[node2] == INT_MAX ? -1 : result[node2];
    }
};

/**
 * Your Graph object will be instantiated and called as such:
 * Graph* obj = new Graph(n, edges);
 * obj->addEdge(edge);
 * int param_2 = obj->shortestPath(node1,node2);
 */