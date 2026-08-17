#include <bits/stdc++.h>
using namespace std;
const long long INF = 1e18;

int main() {

  int n, m;

  cin >> n >> m;

  vector<pair<int, int>> adj[n + 1];

  for (int i = 0; i < m; i++) {
    int u, v, w;
    cin >> u >> v >> w;
    adj[u].push_back({v, w});
  }
  vector<long long> dist(n + 1, INF);
  dist[1] = 0;
  priority_queue<pair<long long, int>, vector<pair<long long, int>>,
                 greater<pair<long long, int>>>
      pq;
  pq.push({0, 1});

  while (!pq.empty()) {

    auto [d, u] = pq.top();
    pq.pop();

    if (d > dist[u])
      continue;

    for (auto [v, w] : adj[u]) {
      if (dist[v] > dist[u] + w) {
        dist[v] = dist[u] + w;
        pq.push({dist[v], v});
      }
    }
  }
  for (int i = 1; i <= n; i++) {
    if (dist[i] == INF) {
      cout << -1 << " ";
    } else {
      cout << dist[i] << " ";
    }
  }

  return 0;
}