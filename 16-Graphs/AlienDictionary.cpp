class Solution {
public:
    string findOrder(string dict[], int N, int K) {
        vector<vector<int>> adj(K);

        // build graph: for each adjacent pair of words, find first differing char
        for (int i = 0; i < N - 1; ++i) {
            string s1 = dict[i];
            string s2 = dict[i + 1];
            int len = min(s1.size(), s2.size());
            for (int ptr = 0; ptr < len; ++ptr) {
                if (s1[ptr] != s2[ptr]) {
                    adj[s1[ptr] - 'a'].push_back(s2[ptr] - 'a');
                    break; // VERY IMPORTANT: stop after first difference
                }
            }
        }

        // compute indegrees
        vector<int> indegree(K, 0);
        for (int i = 0; i < K; ++i) {
            for (auto it : adj[i]) {
                indegree[it]++;
            }
        }

        // Kahn's algorithm
        queue<int> q;
        for (int i = 0; i < K; ++i) if (indegree[i] == 0) q.push(i);

        vector<int> topo;
        while (!q.empty()) {
            int node = q.front(); q.pop();
            topo.push_back(node);
            for (auto it : adj[node]) {
                indegree[it]--;
                if (indegree[it] == 0) q.push(it);
            }
        }

        // If topo size < K, there's a cycle or incomplete info -> return empty string (or handle as needed)
        if ((int)topo.size() != K) return "";

        // convert topo order to string
        string res="";
        for (int x : topo) res+=(char(x + 'a'));
        return res;
    }
};
