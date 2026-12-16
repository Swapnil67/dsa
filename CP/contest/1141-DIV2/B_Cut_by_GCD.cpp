#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'

ll gcd(ll a, ll b) {
  if (b == 0) return a;
  return gcd(b, a % b);
}

vl getDivisors(ll n) {
  vl factors;
  for (ll i = 1; i * i <= n; ++i) {
    if (n % i == 0) {
      factors.push_back(i);
      if (n / i != i) {
        factors.push_back(n / i);
      }
    }
  }
  return factors;
}

void solve() {
  // * take input
  ll a, b;
  cin >> a >> b;

  ll ans = 1e18;
  vl divisor = getDivisors(a);
  for (auto d: divisor) {
    if (gcd(a, d) != gcd(b, d)) {
      ans = min(ans, d);
    }
  }

  divisor = getDivisors(b);
  for (auto d: divisor) {
    if (gcd(a, d) != gcd(b, d)) {
      ans = min(ans, d);
    }
  }

  if (ans == 1e18) {
    cout << -1 << '\n';
  } else {
    cout << ans << '\n';
  }
}

int main() {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);
  
  int t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}