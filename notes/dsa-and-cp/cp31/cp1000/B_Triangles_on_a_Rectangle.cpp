#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cstring>
#include <cmath>
#include <climits>
#include <numeric>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <deque>
#include <utility>
#include <iomanip>
#include <functional>
using namespace std;

#define int long long
#define endl "\n"
#define pb push_back
#define all(v) v.begin(), v.end()

const int mod = 1e9 + 7;
const int inf = 1e18;

vector<int> takeSides(int k) {
    cin >> k;
    vector<int> a(k);
    for (int &x : a) {
        cin >> x;
    }

    return a;
}

void solve() {
    int w, h;
    cin >> w >> h;

    int k;

    vector<int> a1 = takeSides(k);
    vector<int> a2 = takeSides(k);
    vector<int> a3 = takeSides(k);
    vector<int> a4 = takeSides(k);

    int ar1 = (a1[a1.size()-1] - a1[0]) * h;
    int ar2 = (a2[a2.size()-1] - a2[0]) * h;
    int ar3 = (a3[a3.size()-1] - a3[0]) * w;
    int ar4 = (a4[a4.size()-1] - a4[0]) * w;

    int maxArea = max({ar1, ar2, ar3, ar4});
    cout << maxArea << endl;
}

#undef int
int main() {
    // For floating point precision problems
    // cout << fixed << setprecision(10);

    int t = 1;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}