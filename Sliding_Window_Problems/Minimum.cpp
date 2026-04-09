#include <iostream>
#include <deque>


using namespace std;

int main(){
    int n, k;
    cin >> n >> k;
    int x, a, b, c;
    cin >> x >> a >> b >> c;


    deque<pair<int, int>> dq; // index, value
    long long cur = x;
    long long ans = 0;

    for (int i = 0; i < n; i++){
        if (i > 0){
            cur = (1LL * a * cur + b) % c;
        }
        // remove the first element from dq when moved on to next index
        while (!dq.empty() && dq.front().first <= i - k){
            dq.pop_front();
        }

        // if prev value is bigger then cur then it will never be the window_min
        while (!dq.empty() && dq.back().second > cur){
            dq.pop_back();
        }

        dq.push_back({i, (int)cur});

        // get the front from dq which is the window min in current window
        if (i >= k - 1){
            int window_min = dq.front().second;
            ans ^= window_min;
        }
    }
    cout << ans << "\n";
    return 0;

}