#include <bits/stdc++.h>

#include <atcoder/all>
#define rep(i, n) for (int i = 0; i < n; i++)
using namespace std;
using namespace atcoder;
using ll = long long;

int main() {
  int A, B;
  cin >> A >> B;

  if (A * 254 < B * 100)
    cout << 'B' << endl;
  else
    cout << 'A' << endl;
  return 0;
}