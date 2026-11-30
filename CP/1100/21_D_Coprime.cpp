/*
 * D. Coprime
 *
 * https://codeforces.com/problemset/problem/1742/D
*/

#include <vector>
#include <numeric>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<ll> vl;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'
  
ll getGCD(ll a, ll b) {
  if (b == 0) return a;
  return getGCD(b, a % b);
}
  
vector<int> pairs[1001];

void solve() {
  // * take input
  ll n; cin >> n;
  vector<int> id[1001];
  for (int i = 1; i <= n; ++i) {
    int x; cin >> x;
    id[x].push_back(i);
  }
  
  int ans = -1;

  // * Iterate over all numbers from 1 to 1000
  for (int i = 1; i <= 1000; ++i) { // * O(1000*1000)
    if (id[i].empty()) continue;

    // * Check all coprime pairs for the current number
    for (int j : pairs[i]) {
      if (!id[j].empty()) {
        ans = max(ans, id[i].back() + id[j].back());
      }
    }

  }

  cout << ans << '\n';
}

// ! Precompute co-prime pairs
// * Time Complexity (TC): O(n) + O(1000*1000) + O(1000*1000*log(1000))
// * Space Complexity (SC): O(1000*1000)
int main(void) {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);

  // * Precompute coprime pairs for numbers from 1 to 1000
  for (int i = 1; i <= 1000; ++i) {
    for (int j = 1; j <= 1000; ++j) {
      if (getGCD(i, j) == 1) {
        pairs[i].push_back(j);
      }
    }
  } // * O(1000*1000*log(1000))

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}

// * Run the code
// * g++ --std=c++20 21_D_Coprime.cpp -o output && ./output
