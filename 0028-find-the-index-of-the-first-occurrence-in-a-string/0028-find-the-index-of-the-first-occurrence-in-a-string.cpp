class Solution {
public:
    int strStr(string haystack, string needle) {
        size_t pos = haystack.find(needle);

        if (pos == string::npos)
            return -1;

        return static_cast<int>(pos);
    }
};


/*
- haystack = the main string in which you have to search.
- needle = the substring you want to find.

- s.length() gives the total number of characters.
- s.length() - 1 gives the index of the last character (because indexing starts from 0).
- len counts the characters in the last word.

1st loop :
This loop moves backwards until it finds a character that isn't a space.

Why?
Because the string might end with multiple spaces.

For example:
Hello World___
(Here, _ represents a space.)

The loop skips all three spaces and reaches d.

We use two while loops because they perform two different tasks.
1. First loop: Skip spaces.
2. Second loop: Count characters of the last word.
First find where the last word starts (from the right). Then count how long it is.
That's why two loops make the logic simpler and easier to understand.
*/