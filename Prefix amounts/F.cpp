#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long n, m, c, k;
    cin >> n >> m >> c;
    vector <long long> a(n);
    vector <long long> b(m + 1, 0);
    vector <long long> d(n + 1, 0);
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    for (int i = 0; i < m; ++i){
        cin >> k;
        b[i + 1] = b[i] + k;
    }
    for (int i = 0; i < m; ++i)
        d[i + 1] = b[i + 1];
    for (int i = m + 1; i <= n; ++i)
        d[i] = b[m];
    for (int i = n - m + 1, j = 0; i <= n; ++i, ++j){
        d[i] -= b[j];
    }
    for (int i = 0; i < n; ++i){
        d[i + 1] += a[i];
    }
    for (int i = 1; i <= n; ++i){
        cout << d[i] % c << " ";
    }
}
