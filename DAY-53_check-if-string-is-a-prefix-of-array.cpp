/*
 * DATE: 04/12/2026
 * PROBLEM LINK: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
 *
 * PROBLEM STATEMENT:
 * Given a string `s` and an array of strings `words`, determine whether `s` is a prefix string of `words`.
 *
 * A string `s` is a prefix string of `words` if `s` can be made by concatenating the first k strings in `words` for some positive k no larger than `words.length`.
 *
 * Return true if s is a prefix string of words, or false otherwise.
 *
 * Example 1:
 * Input: s = "iloveleetcode", words = ["i","love","leetcode","apples"]
 * Output: true
 * Explanation: s can be made by concatenating "i", "love", and "leetcode" together.
 *
 * Example 2:
 * Input: s = "iloveleetcode", words = ["apples","i","love","leetcode"]
 * Output: false
 * Explanation: It is impossible...
 *
 * INSIGHTS:
 * 1. Words ke first elements ko sequence mein concatenate karna hai.
 * 2. Har concatenation ke baad check karna hai ki formed string s ke equal hai ya nahi.
 * 3. Agar formed string s se longer ho jaati hai, toh answer false hoga.
 * 4. Agar kisi bhi step par formed string == s ho jaati hai, toh answer true hoga.
 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    string s;
    int n;
    cin >> s >> n;
    vector<string> words(n);
    for (int i = 0; i < n; i++)
        cin >> words[i];
    string result = "";
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        result += words[i];
        if (result == s)
        {
            found = true;
            break;
        }
        if (result.size() > s.size())
            break;
    }
    cout << boolalpha << found;
    return 0;
}