
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        int m;
        string s;
        cin >> m >> s;

        bool bad[26] = {false};

        for (int i = 0; i < m; ) {
            int cnt = 0;
            char ch = s[i];

            while (i < m && s[i] == ch) {
                cnt++;
                i++;
            }

            if (cnt % 2 != 0) {
                bad[ch - 'a'] = true;
            }
        }

        for (char ch = 'a'; ch <= 'z'; ch++) {
            if (!bad[ch - 'a']) {
                cout << ch;
            }
        }

        cout << endl;
    }

    return 0;
}
