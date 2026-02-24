#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

using ll = long long;


#define pb push_back

int main(){
    string s;
    cin >> s;

    int n = (int)s.length();
    char prev = ' ';
    int max_len = 0, curr_len = 0;
    for (int i = 0; i < n; i ++){
        if (s[i] != prev){
            max_len = max(max_len, curr_len);
            curr_len = 1;
            prev = s[i];
        }else {
            curr_len++;
        }
    }
    max_len = max(max_len, curr_len);
    cout << max_len;
} 