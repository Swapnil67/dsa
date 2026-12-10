/*
* C. Double Split Experiment
*
* https://codeforces.com/contest/2294/problem/C
*/

// ! Intuition & Observations:
/*
* B = A*C                     -------- (eq1)
* T = A + B + C               -------- (eq2)
* B = T - (A + C)             -------- (from eq2)
* 
* Put eq2 in eq1
* AC = T - (A + C)
* AC = T - A - C
* AC + A + C = T
* A(C + 1) + C = T
* A(C + 1) + C + 1 = T + 1    -------- (Add 1 on both sides)
* A(C + 1) + 1(C + 1) = T + 1
* (A + 1)(C + 1) = T + 1
* 
* A + 1 = (T + 1) / (C + 1)
*/

#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

void solve() {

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
