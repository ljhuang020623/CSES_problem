#include <iostream>
#include <vector>




using namespace std;

vector<long long> helper(int x , int a, int b, int c, int n);

int main(){
    // n is the size of the arr, k is the window size
    int n, k;
    cin >> n >> k;
    int x, a, b, c;
    cin >> x >> a >> b >> c;
    vector<long long> arr = helper(x, a, b, c, n);
    

    int start = 0;
    long long window_sum = 0;
    // first window sum
    while (start < k) {
        window_sum += arr[start];
        start++;
    }

    long long xorAns = window_sum;
    for (int i = 1; i <= n - k; i++){
        window_sum = window_sum - arr[i - 1] + arr[i + k - 1];
        xorAns ^= window_sum;
    }
    cout << xorAns << '\n';
}

vector<long long> helper(int x, int a, int b, int c, int n){
    vector<long long> ans;
    for (int i = 0; i < n; i++){
        if (i == 0) {
            ans.push_back(x);
            continue;
        }
        long long x_i = (1LL * a * ans.back() + b) % c;
        ans.push_back(x_i);
    }
    return ans;
}