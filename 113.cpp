#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int a,b;

    cin >> a >> b;

    int width, length, area;

    width = a + 5;
    length = b * 2;
    area = a*b;

    cout << "width = " << width << "\n";
    cout << "length = " << length << "\n";
    cout << "area = " << area << "\n";

}
