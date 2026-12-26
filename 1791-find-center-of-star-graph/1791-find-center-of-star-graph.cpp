class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // int n = edges.size();

        // vector<int> degree(n+2, 0);

        // unordered_map<int, list<int>> adj;

        // for(auto edge: edges)
        // {
        //     int u = edge[0];
        //     int v = edge[1];

        //     adj[u].push_back(v);
        //     adj[v].push_back(u);

        //     degree[u]++;
        //     degree[v]++;
        // }

        // for(int i=1; i<=n+1; i++)
        // {
        //     if(degree[i] > 1) return i;
        // }

        // return -1;


        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1])
            return edges[0][0];

        return edges[0][1];
    }
};