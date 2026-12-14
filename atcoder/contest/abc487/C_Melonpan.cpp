/*
* C - Melonpan
*
* https://atcoder.jp/contests/abc487/tasks/abc487_c
*/

#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

// ! Observation & Intuition:
/*
* 1. Parity Mapping for the Next Move:
*    - Let `parity = (r + c) % 2`:
*      * parity == 0 (even) -> next cell (r2, c2) must have STRICTLY SMALLER hardness: a[r2][c2] < a[r][c].
*      * parity == 1 (odd)  -> next cell (r2, c2) must have STRICTLY GREATER hardness: a[r2][c2] > a[r][c].
*    - Combined condition: `a[r2][c2] != a[r][c] && parity == (a[r2][c2] > a[r][c])`.
*
* 2. Shortest Path via BFS:
*    - Because each cell's step parity is fixed by (r + c) % 2, standard BFS visits each cell at most once
*      and finds the minimum moves to (n - 1, n - 1), giving `dist[n - 1][n - 1] + 1` total cells eaten.
*/

const int INF = 1e9 + 5;
const vector<pair<int, int>> dirs = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

void solve() {
  // * take input
  ll n; cin >> n;
  vector<vl> a(n, vl(n));
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      cin >> a[i][j];
    }
  }

  // * Classic BFS
  vector<pair<int, int>> q;
  q.push_back({0, 0});
  vector<vl> dist(n, vl(n, INF));
  dist[0][0] = 0;

  for (int i = 0; i < (int)q.size(); ++i) {
    auto [r, c] = q[i];
    int parity = (r + c) % 2;

    // * Reached destination
    if (r == c && c == n - 1) {
      cout << dist[r][c] + 1 << '\n';
      return;
    }

    // * Go to neighbours
    for (auto &[dr, dc] : dirs) {
      int r2 = r + dr, c2 = c + dc;
      if (min(r2, c2) >= 0 && max(r2, c2) < n && dist[r2][c2] == INF) {
        if (parity == (a[r2][c2] > a[r][c])) {
          dist[r2][c2] = dist[r][c] + 1;
          q.push_back({r2, c2});
        }
      }
    }
  }

  // * Unreachable
  cout << -1 << '\n';
}

int main() {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);
  
  // int t;
  // cin >> t;
  // while (t--) 
  solve();

  return 0;
}

// * Run the code
// * g++ --std=c++20 D_vided_by_2.cpp -o output && ./output