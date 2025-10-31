#include <bits/stdc++.h>
using namespace std;

// problem 5
// int main() {
//     int cnt[26] = {0};
//     char ch;
//     while (cin >> ch) {
//         if (ch == '0') break;
//         if ('a' <= ch && ch <= 'z') cnt[ch - 'a']++;
//     }
//     for (int i = 0; i < 26; i++) if (cnt[i] > 0) {
//         cout << char('a' + i) << ": " << cnt[i] << "\n";
//     }
//     return 0;
// }

// problem 7
// int main() {
//     int n; 
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) cin >> a[i];
//     for (int i = 0; i < n - 1; i++) {
//         bool swapped = false;
//         for (int j = 0; j < n - 1 - i; j++) {
//             if (a[j] > a[j + 1]) {
//                 int t = a[j];
//                 a[j] = a[j + 1];
//                 a[j + 1] = t;
//                 swapped = true;
//             }
//         }
//         if (!swapped) break;
//     }
//     for (int i = 0; i < n; i++) {
//         if (i) cout << ' ';
//         cout << a[i];
//     }
//     cout << "\n";
//     return 0;
// }

// problem 8
// int main() {
//     const int TRIALS = 10000;
//     array<int,7> cnt{}; 
//     random_device rd;
//     mt19937 gen(rd());
//     uniform_int_distribution<int> dist(1,6);
//     for (int i = 0; i < TRIALS; i++) cnt[dist(gen)]++;
//     for (int face = 1; face <= 6; face++) {
//         cout << face << ": " << cnt[face] << "\n";
//     }
//     return 0;
// }

// problem 9
// void reverseArray(int arr[], int start, int end) {
//     while (start < end) {
//         swap(arr[start], arr[end]);
//         start++; end--;
//     }
// }
// int main() {
//     int n; 
//     vector<int> a;
//     while (cin>>n){
//         a.push_back(n);
//     }
//     n = a.size();
//     for (int i = 0; i < n; i++) cin >> a[i];
//     reverseArray(a.data(), 0, n - 1);
//     for (int i = 0; i < n; i++) {
//         if (i) cout << ' ';
//         cout << a[i];
//     }
//     cout << "\n";
//     return 0;
// }

// problem 10
// int main() {
//     int n; 
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) cin >> a[i];
//     bool ok = true;
//     for (int i = 1; i < n; i++) if (a[i] < a[i - 1]) { ok = false; break; }
//     cout << (ok ? "YES\n" : "NO\n");
//     return 0;
// }
