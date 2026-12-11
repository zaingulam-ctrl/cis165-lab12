# AI Reflection

Tools: I used Claude AI. It drafted both programs and helped me plan. I ran the tests and compared the results.

One decision: The draft starts smallest and largest at values[0] instead of 0. I accepted this because 0 might not be in the array. For example, with -8 -3 -12 -3 -6, starting largest at 0 would give 0 as the answer, but the correct largest value is -3. Using the first element means both results always come from the array itself.

A specific check: I tested the array 8 10 125 17 50 5 13 138 87 90 with target 10. I expected 2 and the program printed 2. This showed that only 8 and 5 were counted, and that 10 was not counted because the program uses < instead of <=.

Learning: I can now use a for loop to search an array and count the values that meet a condition. I still need to practice choosing loop bounds and thinking of good test cases on my own.
