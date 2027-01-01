#include <bits/stdc++.h>

#include <atcoder/all>
#define rep(i, n) for (int i = 0; i < n; i++)
using namespace std;
using namespace atcoder;
using ll = long long;

int main() {
  string S, T, U;
  cin >> S >> T >> U;

  if (S.find(U[0]) != string::npos && T.find(U[1]) != string::npos)
    cout << "Yes" << endl;
  else
    cout << "No" << endl;

  return 0;
}