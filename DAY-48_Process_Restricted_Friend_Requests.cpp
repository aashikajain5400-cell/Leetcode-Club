
/*
 * DATE: 29/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/process-restricted-friend-requests/
 *
 * PROBLEM STATEMENT:
 * We are given n people, some restricted pairs and friend requests.
 * We have to process each request and check whether two people
 * can become friends without violating any restriction.
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * 1. Learned how to use DSU to manage groups of people.
 * 2. Understood how to find the parent of an element.
 * 3. Before merging two groups, we must check all restrictions.
 * 4. If merging violates any restriction, we reject the request.
 *
 */

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> result;

        for (auto req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            if (u == v) {
                result.push_back(true);
                continue;
            }

            bool possible = true;

            for (auto r : restrictions) {
                int a = find(r[0]);
                int b = find(r[1]);

                if ((a == u && b == v) || (a == v && b == u)) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                parent[u] = v;
                result.push_back(true);
            }
            else {
                result.push_back(false);
            }
        }

        return result;
    }
};

int main()
{
    return 0;
}
