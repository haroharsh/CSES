#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    
    vector<long long> times(n);
    for(int i = 0; i < n; i++) {
        cin >> times[i];
    }
    
    long long min_time = accumulate(times.begin(), times.end(), 0LL);
    long long max_time = *max_element(times.begin(), times.end());
    
    cout << max(2 * max_time, min_time);
    return 0;
}
