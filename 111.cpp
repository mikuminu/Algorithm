#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a,b,c,d;

    cin >> a >> b >> c >> d;
    
    int sum=0;

    sum = a+b+c+d;

    double avg=0;

    avg = sum / 4;

    cout << "sum " << sum << "\n";
    cout << "avg " << (int)avg;

    return 0;
}
    