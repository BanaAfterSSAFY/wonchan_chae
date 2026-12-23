#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, n;

    while(cin >> x) {
        cin >> n;

        vector<int> lego(n);

        for(int i = 0; i < n; i++) {
            cin >> lego[i];
        }

        sort(lego.begin(), lego.end());

        int target = x * 10000000;
        int left = 0;
        int right = n - 1;

        bool found = false;

        while(left < right) {
            int sum = lego[left] + lego[right];

            if(sum == target) {
                cout << "yes " << lego[left] << ' ' << lego[right] << '\n';
                found = true;
                break;
            }
            else if(sum < target) {
                left++;
            }
            else {
                right--;
            }
        }

        if(!found) {
            cout << "danger\n";
        }
    }

    return 0;
}