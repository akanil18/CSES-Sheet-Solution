#include <bits/stdc++.h>
using namespace std;

void dfs(int i, int j, vector<vector<char>> &grid, vector<vector<int>> &visited,
         int n, int m) {

  if (i < 0 || j < 0 || i >= n || j >= m || visited[i][j] || grid[i][j] == '#')
    return;

  visited[i][j] = 1;

  dfs(i + 1, j, grid, visited, n, m);
  dfs(i - 1, j, grid, visited, n, m);
  dfs(i, j + 1, grid, visited, n, m);
  dfs(i, j - 1, grid, visited, n, m);
}

int main() {

  int n, m;
  cin >> n >> m;

  vector<vector<char>> grid(n, vector<char>(m));

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> grid[i][j];
    }
  }

  vector<vector<int>> visited(n, vector<int>(m, 0));
  int room = 0;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {

      if (!visited[i][j] && grid[i][j] == '.') {
        room++;
        dfs(i, j, grid, visited, n, m);
      }
    }
  }

  cout << room << endl;

  return 0;
}