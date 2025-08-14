#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string s;
    long long n, l, r;
    getline(cin, s);
    vector <long long> a(s.size());
    a[0] = 0;
    for (int i = 0; i < s.size() - 1; ++i){
        if (s[i] == s[i + 1]){
            a[i + 1] = a[i] + 1;
        } else {
            a[i + 1] = a[i];
        }
    }
    cin >> n;
    for (int i = 0; i < n; ++i){
        cin >> l >> r;
        cout << a[r - 1] - a[l - 1] << "\n";
    }
}