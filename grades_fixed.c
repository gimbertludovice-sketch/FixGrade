#include <stdio.h>

int main()
{
    int grades[5] = {85, 90, 78, 92, 88};

    // FIX 1: Use index 0 to access the first grade
    printf("First grade: %d\n", grades[0]);

    grades[3] = 80;

    printf("Updated grades:\n");

    // FIX 2: Use i < 5 (not <=) so we never touch grades[5], which doesn't exist
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", grades[i]); // FIX 3: Use %d to print integers, not %f
    }
    printf("\n"); // FIX 4: Add a newline after printing all grades for better formatting

    return 0; // FIX 5: Return 0 to indicate successful execution
}

// Guide Questions

// 1. Is the correct index used to access the first grade?
// printf("First grade: %d\n", grades[1]); { // Array indices start at 0, so grades[1] is actually the second grade (90), not the first. It should be grades[0].

// 2. Is the condition in the for loop correct?
// for(int i = 0; i <= 5; i++) { // The condition i <= 5 will cause the loop to access grades[5] on the last iteration, which is out of bounds since the array only has indices 0 to 4. It should be i < 5.

// 3. What will happen if an index beyond the size of the array is used?
// grades[5] reads memory just past the end of the array.This is undefined behavior in C — there 's no automatic bounds checking. In practice it usually doesn' t crash;
// it just prints whatever garbage value happens to sit in adjacent memory.But it can crash(segfault) or, worse, silently corrupt other data if you were writing instead of reading.It's a classic source of subtle, hard-to-find bugs.