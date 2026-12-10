// regular alphabet

// a b c d e f g h..
// 1 2 3 4 5 6 7 8

// alien alphabet 

// h l a b c d e f g i 
// 1 2 3 4 5 6 7 8 9 10

// testcase 1
// dag, disk, dog all start with same letter -> 

// ag, isk, og 

// a comes first, then i, then o in the alien alphabet

// neet neetc -> if the 2 strings are almost equal, the bigger string should come second 

// neec neetc

// push the alien order into a hashmap for O(1) access to that characters lexicographical precedence 

// 1. iterate through each string, starting at the first character

// 2. for that iteration, check that the value of that nth character in each string is the same or ascending
// if not, return false

// 3. n >= length of the current string, assuming that the words vector is in lexicographical order, we check the previous string len and if curr str len > prev string len then lexicographical order is maintained otherwise false 

// 4. if the whole string vector is iterated through and the end if reached then return true

#include <print> 

class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {

        int numWords = words.size();
        if (numWords == 1) {
            return true;
        }

        unordered_map<char, int> alienLex;

        int lexPreced{};
        for(char c: order) {
            alienLex[c] = lexPreced;
            ++lexPreced;
        }

        for(int wordIdx{1}; wordIdx < numWords; ++wordIdx) {
            if (!isAlienLex(words[wordIdx - 1], words[wordIdx], alienLex)) {
                return false;
            }
        }

        return true;
    }

    bool isAlienLex(string_view first, string_view second, unordered_map<char, int>& alienOrder) {
        int minLen = min( static_cast<int>(first.size()), static_cast<int>(second.size()) );

        print("first word = {}, second word = {}\n", first, second);
        for(int i{}; i < minLen; ++i) {

            int firstCharLex = alienOrder[first[i]];
            int secondCharLex = alienOrder[second[i]];


            if (firstCharLex == secondCharLex) {
                continue;
            }
            else if (firstCharLex < secondCharLex) {
                return true;
            }
            else {  // firstCharLex > secondCharLex
                return false;
            }
        } 

        // all characters align with the lex order

        // if all the characters are equal for the min len 

        return second.size() > first.size(); 
    }
};