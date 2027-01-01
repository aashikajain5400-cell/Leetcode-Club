/*
DATE: 01/01/2027

LeetCode: 278. First Bad Version
Difficulty: Easy
Approach: Binary Search

Problem:
Find the first bad version among n versions.
Once a version is bad, all versions after it are also bad.

Insights:
1. Good versions are followed by bad versions.
2. If mid is good, search right half.
3. If mid is bad, search left half.
4. Binary Search reduces the search space by half.
*/

#include <iostream>
using namespace std;

int firstBadVersion(int n, int bad) {
    int low = 1, high = n;

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (mid >= bad) {
            high = mid;
        }
        else {
            low = mid + 1;
        }
    }

    return low;
}

int main() {
    int n, bad;
    cin >> n >> bad;

    cout << firstBadVersion(n, bad);

    return 0;
}