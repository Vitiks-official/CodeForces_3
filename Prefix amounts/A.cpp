#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long n, l, r;
    cin >> n;
    vector <long long> a(n);
    vector <long long> b(n + 1);
    b[0] = 0;
    for (int i = 0; i < n; ++i){
        cin >> a[i];
        b[i + 1] = b[i] + a[i];
    }
    cin >> n;
    for (int i = 0; i < n; ++i){
        cin >> l >> r;
        cout << b[r] - b[l - 1] << "\n";
    }
}