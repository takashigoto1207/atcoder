#include <bits/stdc++.h>

#include <atcoder/all>
#define rep(i, n) for (int i = 0; i < n; i++)
using namespace std;
using namespace atcoder;
using ll = long long;

int main() {
  int N, M;
  cin >> N >> M;

  vector<int> A(M), B(M);
  rep(i, M) cin >> A[i] >> B[i];

  set<pair<int, int>> st;
  rep(i, M) st.insert({min(A[i], B[i]), max(A[i], B[i])});

  cout << st.size() << endl;
  return 0;
}