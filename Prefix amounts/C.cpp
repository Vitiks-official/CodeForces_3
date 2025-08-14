#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long n, m, type, l, r;
    cin >> n;
    vector <long long> a(n + 1, 0);
    vector <long long> sort_a(n);
    vector <long long> b(n + 1, 0);
    for (int i = 1; i <= n; ++i){
        cin >> m;
        a[i] = a[i - 1] + m;
        sort_a[i - 1] = m;
    }
    sort(sort_a.begin(), sort_a.end());
    for (int i = 0; i < n; ++i)
        b[i + 1] = b[i] + sort_a[i];
    cin >> m;
    for (int i = 0; i < m; ++i){
        cin >> type >> l >> r;
        if (type - 1){
            cout << b[r] - b[l - 1] << "\n";
        } else {
            cout << a[r] - a[l - 1] << "\n";
        }
    }
}