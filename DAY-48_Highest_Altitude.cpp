
/*
 * DATE: 30/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/find-the-highest-altitude/
 *
 * PROBLEM STATEMENT:
 * Find the highest altitude reached by a biker.
 * The biker starts at altitude 0 and each element
 * of gain represents the change in altitude.
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * Prefix Sum helps calculate the altitude at
 * each point by adding the current gain.
 *
 * We use a variable to keep track of the
 * highest altitude reached during the journey.
 */

#include <iostream>
using namespace std;

int main()
{
    int gain[] = {-5, 1, 5, 0, -7};
    int sum = 0, highest = 0;

    for (int i = 0; i < 5; i++)
    {
        sum = sum + gain[i];

        if (sum > highest)
            highest = sum;
    }

    cout << highest;

    return 0;
}
