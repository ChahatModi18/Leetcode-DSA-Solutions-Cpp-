class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
    string ans="";
    sort(strs.begin(),strs.end());
    int n=strs.size();
    string first = strs[0], last = strs[n-1];
    for(int i= 0 ; i<min(first.size(), last.size()); i++){
        if(first[i]!=last[i]){
            return ans;
        }
        ans += first[i];
    }
    return ans;
    }
};
//approach : Sorting + Comparing First and Last Strings.
//If the first and last strings have a common prefix, every string between them must also share that prefix.
// sort(strs.begin(), strs.end()); : Sorts strings in lexicographical (dictionary-like) order.
// min(first.size(), last.size()) : Because the two strings might have different lengths.
// first[i] != last[i] : Checks whether characters at the same index are different.
// ans += first[i] : Adds the matching character to the answer.

/* This is a for loop that compares characters of the two strings one by one.
Let's divide it into three parts.
for(int i = 0; i < min(first.size(), last.size()); i++)
Part	Meaning
int i = 0	Start from index 0
i < min(...)	Continue until the shorter string's length

Their purpose:
1. Pick the first and last strings after sorting.
2. Find the shorter string's length.
3. Compare both strings from index 0.
4. Stop when characters differ.
*/