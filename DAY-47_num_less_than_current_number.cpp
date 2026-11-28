
/*
 * DATE: 28/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/
 *
 * PROBLEM STATEMENT:
 * Count how many numbers in the array are smaller
 * than each element.
 *
 * INSIGHTS GAIN FROM THIS QUESTION:
 * We compare each element with every other element.
 * If another number is smaller, we increase the count.
 * Finally, we store the count in the answer array.
 *
 */

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    for (int i = 0; i < n; i++)
    {
        int count = 0;

        for (int j = 0; j < n; j++)
        {
            if (nums[j] < nums[i])
            {
                count++;
            }
        }

        cout << count << " ";
    }

    return 0;
}
