#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> arr(5);
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }
    for (int i = 4; i >= 0; i--) {
        cout << arr[i] << (i == 0 ? "" : " ");
    }
    cout << endl;
    return 0;
}