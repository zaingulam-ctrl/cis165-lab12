# CIS 165 Lab 12: Array Extremes and Counting Values
Course section: CIS-165-W099

## Plan
**Program 1:** Fill a 5-element array called values with rand() in a for loop. Start smallest and largest at values[0], then loop through the rest and update them when I find something smaller or bigger. Print the array and both results.

**Program 2:** Fill a 10-element array with rand() in a for loop and ask for a target. Start count at 0, loop through the array, and add 1 when an element is less than the target. Print the array, target, and count.

## Compile and run
 Use onlineGDB and select c++ language and test the code .



Both programs use random values from 1 to 100.

## Program 1 tests
| Data | Expected | Actual | Match? |
|---|---|---|---|
| 8 3 12 3 6 | smallest 3, largest 12 | smallest 3, largest 12|yes |
| -8 -3 -12 -3 -6 | smallest -12, largest -3 | smallest -12, largest -3 |yes |
| 5 5 5 5 5 | smallest 5, largest 5 | smallest 5, largest 5 | yes|
| My test: -4 0 9 9 -4 (negatives, zero, repeats) | smallest -4, largest 9 | smallest -4, largest 9|yes |
| Random run: 34 7 91 56 22 | smallest 7, largest 91 | smallest 7, largest 91 | yes |

## Program 2 tests
| Data | Target | Expected count | Actual | Match? |
|---|---|---|---|---|
| 8 10 125 17 50 5 13 138 87 90 | 10 | 2 | 2| yes|
| same array | 0 | 0 | 0| yes|
| same array | 200 | 10 |10 |yes |
| My test: 1 5 5 5 9 0 -2 5 10 4 (repeats of target) | 5 | 4 | 4| yes|
| Random run: 34 7 91 56 22 50 3 88 61 49 | 50 | 5 | 5 | yes |

Temporary changes I restored: For the fixed tests, I replaced the rand() loop with fixed array values in both programs. Afterward I restored the rand() loops, then compiled and ran both final programs again.

## Explanation
**Why start minimum and maximum with an array element?**
It is a value that is really in the array. If largest started at 0 and every number was negative, the answer would be 0, which is wrong.

**How do the loop bounds match the array sizes?**
The indexes go from 0 to SIZE - 1, so the loops use index < SIZE. The min/max search starts at 1 because index 0 is already used.

**Why < and not <=, and when is the counter initialized?**
The question asks for values strictly less than the target, so an equal value is not counted. count is set to 0 once, before the loop.

**What do the zero-match, all-match, and repeated-value tests check?**
Zero-match checks that count stays 0. All-match checks that every element is looked at, including the first and last. Repeated values check that each copy is counted and that ties do not break smallest or largest.
