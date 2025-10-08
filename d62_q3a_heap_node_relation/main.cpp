#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        if (a == b) {
            cout << "a and b are the same node" << endl;
        } else {
            int original_a = a, original_b = b;
            if (a < b) swap(a, b);
            bool found = false;
            while (a > 0) {
                a = (a - 1) / 2;
                if (a == b) {
                    found = true;
                    break;
                }
            }
            if (found && original_b > original_a)
                cout << "a is an ancestor of b" << endl;
            else if (found && original_a > original_b)
                cout << "b is an ancestor of a" << endl;
            else
                cout << "a and b are not related" << endl;
        }
    }
}
