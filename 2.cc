#include <iostream>
#include <vector>

using namespace std;

using ll = long long;


#define pb push_back

int main(){
    // XOR will cancel out the repetitive element, by xor 1 -> n and the input array, you will get the missing element
    int n;
    cin >> n;
    int XOR_cum = 0;
    int XOR_arr = 0;
    for (int i = 1; i <= n; i++){
        XOR_cum ^= i;
    }
    for (int i = 0; i < n - 1; i ++){
        int x;
        cin >> x;
        XOR_arr ^= x;
    }
    int res = XOR_arr ^ XOR_cum;
    cout << res;
    return 0;
} 