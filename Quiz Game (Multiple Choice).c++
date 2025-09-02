#include <iostream>
using namespace std;

int main() {
    cout << "Which planet is known as the Red Planet?\n";
    cout << "1) Earth\n2) Mars\n3) Venus\n";
    int ans; cin >> ans;
    cout << (ans==2 ? "Correct! 🚀" : "Wrong ❌") << "\n";
}
