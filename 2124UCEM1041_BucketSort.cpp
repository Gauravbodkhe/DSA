#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bucketSort(vector<float>& arr) {
    int n = arr.size();
    vector<vector<float>> buckets(n);

    for (int i = 0; i < n; i++) {
        int index = n * arr[i];
        buckets[index].push_back(arr[i]);
    }

    for (int i = 0; i < n; i++)
        sort(buckets[i].begin(), buckets[i].end());

    int k = 0;
    for (int i = 0; i < n; i++) {
        for (float num : buckets[i]) {
            arr[k++] = num;
        }
    }
}

int main() {
    vector<float> arr = {0.42, 0.32, 0.23, 0.52, 0.25, 0.47};

    cout << "Original array: ";
    for (float num : arr) cout << num << " ";
    cout << endl;

    bucketSort(arr);

    cout << "Bucket Sorted array: ";
    for (float num : arr) cout << num << " ";
    cout << endl;

    return 0;
}
