//задача №1

#include <iostream>
#include <string>
using namespace std;
int main() {
    int n, k, a[100];
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    cin >> k;
    for (int i = 0, s = 0; i < k; i++) {
        int l = n / k + (i == k - 1 ? n % k : 0);
        for (int j = s; j < s + l - 1; j++)
            for (int m = s; m < s + l - 1 - (j - s); m++)
                if (a[m] < a[m + 1]) swap(a[m], a[m + 1]);
        s += l;
    }
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}

//задача №2

int main() {
    setlocale(LC_ALL, "Ru");
    string s; cin >> s;
    int points = 0, i = (s[0] == '-') ? 1 : 0;
    for (; i < s.length() && (s[i] == '.' || (s[i] >= '0' && s[i] <= '9')); i++)
        if (s[i] == '.') points++;
    cout << ((i == s.length() && points <= 1 && s != "." && s != "-") ? "Да" : "Нет");
}