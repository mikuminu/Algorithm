#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a,b;

    cin >> a >> b;

    int mo = a / b;
    int na = a % b;

    cout << a << " / " << b << " = " << mo << "..." << na;
}