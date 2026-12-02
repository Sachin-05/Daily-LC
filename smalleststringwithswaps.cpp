class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        // making adjacenjy list
        int n = s.size();

        vector <vector<int>> adj(n);

        for(auto &p : pairs){
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector <bool> visited(n, false);

        for (int i = 0; i < n; i++) {

            if (visited[i]) continue;

            queue<int> q;

            vector<int> indices;
            vector<char> chars;

            q.push(i);
            visited[i] = true;

            while (!q.empty()) {

                int node = q.front();
                q.pop();

                // Collect index and its character
                indices.push_back(node);
                chars.push_back(s[node]);

                // Explore neighbors
                for (int neighbor : adj[node]) {

                    if (!visited[neighbor]) {

                        visited[neighbor] = true;
                        q.push(neighbor);
                    }
                }
            }

            // Step 4: Sort indices and characters
            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            // Step 5: Assign smallest chars to smallest indices
            for (int j = 0; j < indices.size(); j++) {
                s[indices[j]] = chars[j];
            }
        }

        return s;
    }
};
