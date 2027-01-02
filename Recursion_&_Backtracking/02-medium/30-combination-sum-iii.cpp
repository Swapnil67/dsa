/*
 * Leetcode - 216
 * Combination Sum III
 * 
 * https://leetcode.com/problems/combination-sum-iii
*/

#include <vector>
#include <iostream>

using namespace std;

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


// * Using Set DS for avoiding duplicates
vector<vector<int>> ans;
void solve(int start, int k, int target, vector<int> &cur) {
  if (target == 0 && k == 0) {
    ans.push_back(cur);
    return;
  }

  if (target < 0 || k < 0)
    return;

  for (int i = start; i < 10; ++i) {
    cur.push_back(i); // * make this choice

    solve(i + 1, k - 1, target - i, cur);

    cur.pop_back(); // * undo choice
  }
}


// * TIME COMPLEXITY O(C(9,k)) --- (nCr)
// * SPACE COMPLEXITY O(k)
vector<vector<int>> combinationSum3(int k, int n) {
  vector<int> cur;
  solve(1, k, n, cur);
  return ans;
}

int main(void) {
  // * testcase 1
  int k = 3, n = 7;

  // * testcase 2
  // int k = 3, n = 9;
  
  // * testcase 3
  // int k = 4, n = 1;

  cout << "k: " << k << endl;
  cout << "n: " << n << endl;

  vector<vector<int>> ans = combinationSum3(k, n);

  cout << "Combination sum: " << endl;
  for (auto &vec : ans)
    printArr(vec);

  return 0;
}

// * Run the code
// * g++ --std=c++20 30-combination-sum-iii.cpp -o output && ./output