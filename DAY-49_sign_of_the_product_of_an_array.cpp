
/*
 * DATE: 30/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/sign-of-the-product-of-an-array/
 *
 * PROBLEM STATEMENT:
 * Find the sign of the product of all elements
 * in the given array.
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * 1. Agar array mein 0 present hai, toh product hamesha 0 hoga.
 *
 * 2. Agar negative numbers ki count even hai, toh product positive hoga.
 *
 * 3. Agar negative numbers ki count odd hai, toh product negative hoga.
 *
 * 4. Humein actual product calculate karne ki zarurat nahi hai, sirf negative numbers count karke answer find kar sakte hain.
 */

#include <iostream>
using namespace std;

int main()
{
    int nums[] = {-1, -2, -3, -4, 3, 2, 1};
    int count = 0;

    for (int i = 0; i < 7; i++)
    {
        if (nums[i] == 0)
        {
            cout << 0;
            return 0;
        }

        if (nums[i] < 0)
            count++;
    }

    if (count % 2 == 0)
        cout << 1;
    else
        cout << -1;

    return 0;
}
