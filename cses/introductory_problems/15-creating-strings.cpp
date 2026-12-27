/*
 * Creating Strings
 * 
 * https://cses.fi/problemset/task/1622
*/

#include <set>
#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
#define nline '\n';

set<string> vs;
void solve(string t, string &s, vector<bool> &seen) {
  int n = s.length();

  // * Base case
  if ((int)t.length() >= n) {
    vs.insert(t);
    return;
  }
  
  for (int i = 0; i < n; ++i) {
    if (seen[i])
      continue;

    t.push_back(s[i]);
    seen[i] = true;

    solve(t, s, seen);

    seen[i] = false;
    t.pop_back();
  }
}

// * TIME COMPLEXITY O(n!)
// * SPACE COMPLEXITY O(n)
int main() {
  string s;
  cin >> s;
  int n = s.length();
  vector<bool> seen(n, false);

  solve("", s, seen);

  cout << vs.size() << nline;
  for (auto &p : vs)
    cout << p << nline;
  return 0;
}

// * Run the code
// * g++ --std=c++20 15-creating-strings.cpp -o output && ./output

/*
Input:
aabac

Output:
20
aaabc
aaacb
aabac
aabca
aacab
aacba
abaac
abaca
abcaa
acaab
acaba
acbaa
baaac
baaca
bacaa
bcaaa
caaab
caaba
cabaa
cbaaa

*/