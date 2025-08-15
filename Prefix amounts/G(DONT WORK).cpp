#include <iostream>
#include <vector>
using namespace std;

void rec(int start_dot, int end_dot, vector <long long> &arr, int k, long long maxn, long long minn, long long &dif){
    if (k == 1){
        maxn = max(maxn, abs(arr[end_dot] - arr[start_dot]));
        minn = min(minn, abs(arr[end_dot] - arr[start_dot]));
        dif = max(dif, maxn - minn);
        return;
    } else {
        for (int i = start_dot + 1; i < end_dot - k + 2; ++i){
            maxn = max(maxn, abs(arr[start_dot] - arr[i]));
            minn = min(minn, abs(arr[start_dot] - arr[i]));
            rec(i, end_dot, arr, k - 1, maxn, minn, dif);
        }
        return;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, k;
    long long some, dif = 0;
    cin >> n >> k;
    vector <long long> arr(n + 1, 0);
    for (int i = 0; i < n; ++i){
        cin >> some;
        arr[i + 1] = arr[i] + some;
    }
    rec(0, n, arr, k, arr[1], arr[1], dif);
    cout << dif;
}
