#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()

int main() {
    fastio;

    int t = 1; 
    cin >> t;
   

    while (t--) {
    int n;
    cin >> n;
    n%2==0? cout << "First\n" : cout << "Second\n";
    }
    return 0;
}