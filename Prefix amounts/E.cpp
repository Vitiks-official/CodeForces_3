#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int k, m = 0;
    string s;
    getline(cin , s);
    vector <pair <int, int> > a;
    a.push_back({0, 0});
    for (int i = 0; i < s.size(); ++i){
        if (s[i] == 'a'){
            a.push_back({a[i].first + 1, a[i].second});
        } else {
            a.push_back({a[i].first, a[i].second + 1});
        }
    }
    for (int i = 0; i < a.size(); ++i){
        for (int j = i; j < a.size(); ++j){
            if (a[i].first - a[0].first + a[j].second - a[i].second + a[a.size() - 1].first - a[j].first > m)
                m = a[i].first - a[0].first + a[j].second - a[i].second + a[a.size() - 1].first - a[j].first;
        }
    }
    cout << m;
}
