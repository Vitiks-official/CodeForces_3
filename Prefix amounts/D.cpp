#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, m, k, s = 0, l, r;
    cin >> n >> m;
    vector <int> a(n + 1, 0);
    for (int i = 0; i < n; ++i){
        cin >> k;
        a[i + 1] = a[i] + k;
    }
    for (int i = 0; i < m; ++i){
        cin >> l >> r;
        if (a[r] - a[l - 1] > 0)
            s += a[r] - a[l - 1];
    }
    cout << s;
}
