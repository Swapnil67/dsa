/*
 * Leetcode - 4135
 * Minimum Steps to Target Cell
 * 
 * https://leetcode.com/problems/minimum-steps-to-target-cell/description/ 
*/

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<int> vi;

template <typename T>
void printArr(vector<T> &arr) {
  int n = arr.size();
  cout << "[ ";
  for (int i = 0; i < n; ++i) {
    cout << arr[i];
    if (i != n - 1)
      cout << ", ";
  }
  cout << " ]" << "\n";
}

// * TIME COMPLEXITY O(m * n)
// * SPACE COMPLEXITY O(m * n)
int minStepsToTarget(vector<vi>& grid, vi& t) {
  int m = grid.size(), n = grid[0].size();

  // * d[i][j] = min cost to reach grid[i][j]
  vector<vi> d(n + 1, vi(m + 1, 1e9));
  queue<pair<int, int>> q;

  // * Multi-source BFS
  // * No need for dijkstra's algorithm since cost is same for each path.

  // * Push all the boundary cells in queue
  for (int r = 0; r < m; ++r) {
    for (int c = 0; c < n; ++c) {
      // * top boundary  (0th bit)
      if (r == 0 && (grid[r][c] & 1)) {
        q.push({r, c});
        d[r][c] = 1;
      }
      // * right boundary (1st bit)
      if (c == n - 1 && (grid[r][c] & 2) && d[r][c] == 1e9) {
        q.push({r, c});
        d[r][c] = 1;
      }
      // * bottom boundary (2nd bit)
      if (r == m - 1 && (grid[r][c] & 4) && d[r][c] == 1e9) {
        q.push({r, c});
        d[r][c] = 1;
      }
      // * left boundary (3rd bit)
      if (c == 0 && (grid[r][c] & 8) && d[r][c] == 1e9) {
        q.push({r, c});
        d[r][c] = 1;
      }
    }
  }

  // Classic BFS
  while (!q.empty()) {
    auto [r, c] = q.front();
    q.pop();

    // * check can go up (0th bit)
    if (r > 0 && (grid[r][c] & 1) && d[r - 1][c] == 1e9) {
      q.push({r - 1, c});
      d[r - 1][c] = d[r][c] + 1;
    }
    // * check can go right (1st bit)
    if (c < n - 1 && (grid[r][c] & 2) && d[r][c + 1] == 1e9) {
      q.push({r, c + 1});
      d[r][c + 1] = d[r][c] + 1;
    }
    // * check can go down (2nd bit)
    if (r < m - 1 && (grid[r][c] & 4) && d[r + 1][c] == 1e9) {
      q.push({r + 1, c});
      d[r + 1][c] = d[r][c] + 1;
    }
    // * check can go right (3rd bit)
    if (c > 0 && (grid[r][c] & 8) && d[r][c - 1] == 1e9) {
      q.push({r, c - 1});
      d[r][c - 1] = d[r][c] + 1;
    }
  }

  return (d[t[0]][t[1]] == 1e9) ? -1 : d[t[0]][t[1]];
}

int main(void) {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);

  // * testcase 1
  // vector<vector<int>> grid = {{3, 12, 0}, {0, 3, 8}};
  // vector<int> target = {1, 2};

  // * testcase 2
  // vector<vector<int>> grid = {{6, 12}, {3, 9}};
  // vector<int> target = {1, 1};

  // * testcase 3
  vector<vector<int>> grid = {{1}};
  vector<int> target = {0, 0};

  cout << "Grid: \n";
  for (auto &v: grid) printArr(v);
  cout << "Target: ";
  printArr(target);

  int ans = minStepsToTarget(grid, target);
  cout << ans << '\n';

  return 0;
}

// * Run the code
// * g++ --std=c++20 67-min-steps-to-target-cell.cpp -o output && ./output
