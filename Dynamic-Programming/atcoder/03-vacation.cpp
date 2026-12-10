/*
 * C - Vacation
 * 
 * https://atcoder.jp/contests/dp/tasks/dp_c
*/

#include<vector>
#include<iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;
const ll MAXN = 1e18;

#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'

void solve() {
  // * take input
  ll n;
  cin >> n;
  vector<vl> a(n, vl(3, 0));
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < 3; ++j) {
      cin >> a[i][j];
    }
  }

  // * state: dp[i][j] = max happines while going from i to n - 1 
  // * such that I cannot pickup activity j on the ith day.
  vector<vl> dp;

  
}

int main(void) {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);
  
  solve();
  
  return 0;
}


// * Run the code
// * g++ --std=c++20 02-frog-B.cpp -o output && ./output

// * testcase 1
/*
3
10 40 70
20 50 80
30 60 90
1
100 10 1
7
6 7 8
8 8 3
2 5 2
7 8 6
4 6 8
2 3 4
7 5 1
*/

// * output
/*
210
100
46
*/

