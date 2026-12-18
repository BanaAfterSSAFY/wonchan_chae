#include <bits/stdc++.h>
using namespace std;

int N;
int A[10001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    for(int i = 0; i < N; i++) {
        cin >> A[i];
    }

    sort(A, A + N);

    long long answer = 0;

    for(int i = 0; i < N - 2; i++) {
        int left = i + 1;
        int right = N - 1;

        while(left < right) {
            int sum = A[i] + A[left] + A[right];

            if(sum < 0) {
                left++;
            }
            else if(sum > 0) {
                right--;
            }
            else {
                if(A[left] == A[right]) {
                    long long count = right - left + 1;
                    answer += count * (count - 1) / 2;
                    break;
                }

                long long leftCount = 1;
                long long rightCount = 1;

                while(left + 1 < right && A[left] == A[left + 1]) {
                    leftCount++;
                    left++;
                }

                while(right - 1 > left && A[right] == A[right - 1]) {
                    rightCount++;
                    right--;
                }

                answer += leftCount * rightCount;

                left++;
                right--;
            }
        }
    }

    cout << answer << '\n';

    return 0;
}