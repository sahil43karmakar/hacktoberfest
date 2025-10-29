#include <iostream>
#include <unordered_map>
using namespace std;

void findDuplicates(int arr[], int n) {
    unordered_map<int, int> freq;

    //Count frequency of each element
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    cout << " Duplicate elements:\n";
    bool found = false;
    for (auto pair : freq) {
        if (pair.second > 1) {
            cout << pair.first << " appears " << pair.second << " times\n";
            found = true;
        }
    }

    if (!found) cout << "No duplicates found\n";
}

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    findDuplicates(arr, n);

    return 0;
}
