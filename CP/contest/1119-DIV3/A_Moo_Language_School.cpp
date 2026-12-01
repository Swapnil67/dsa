/*
* A. Moo Language School
*
* https://codeforces.com/contest/2259/problem/A
*/

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<ll> vl;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'
  
// ! Observation
/*
* Brute force k-sized strings
*/

void solve() {
  // * take input
  ll n, k; 
  cin >> n >> k;
  string s;
  cin >> s;
  
  int schools = 0;
  for (int i = 0; i <= n - k; i += k) {
    string a(k, '1');
    string b = s.substr(i, k);
    // cout << a << ' ' << b << '\n';
    if (a == b) {
      schools += 1;
    }
  }
  
  cout << schools << '\n';
}

int main(void) {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}