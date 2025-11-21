#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()

int main() {
    fastio;

    int t = 1; 
    
   

    while (t--) {
    string S;
    int count=0;
    cin >> S;
    for (int i=0; i<S.size(); i++) {
        if (S[i] == '(') {
            count++;
        } else if (S[i] == ')') {
            count--;
        }
        if (count < 0) {
            cout << "No\n";
            return 0;
        }
    }
    count == 0 && S.empty()==false? cout << "Yes\n" : cout << "No\n";
    }

    return 0;
}
