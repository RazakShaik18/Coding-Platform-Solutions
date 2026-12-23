
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        int a, b, c;
        cin >> a >> b >> c;

        int dist = abs(a - b);

        if (c < dist) {
            cout << 0 << endl;
        }
        else if (c == dist) {
            cout << dist + 1 << endl;
        }
        else if ((c - dist) % 2 == 0) {
            cout << 2 << endl;
        }
        else {
            cout << 0 << endl;
        }
    }

    return 0;
}

