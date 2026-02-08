#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Using this to not get input buffer problem.
int readInt()
{
    char buf[32];
    fgets(buf, sizeof(buf), stdin);
    return atoi(buf);
}
void matrixCreator()
{
    int row, column;
    float n;

    // Greet the user and set the array.
    printf("Welcome to Matrix Creator! Please enter the row number of the matrix you wish to create: ");
    row = readInt();
    printf("And the column: ");
    column = readInt();
    int arr[row][column];
    for (int r = 0; r < row; r++)
    {
        for (int c = 0; c < column; c++)
        {
            arr[r][c] = rand() % (99 - (-99) + 1) + (-99); // Set the value range for the variables in the matrix.
        }
    }

    // Print the generated matrix.
    printf("Created matrix is: \n");
    for (int r = 0; r < row; r++)
    {
        printf("|");
        for (int c = 0; c < column; c++)
        {
            n = arr[r][c] / 10;
            if (arr[r][c] >= 0) // Edit the output to give a more organised matrix display.
            {
                if (n > 0.01)
                {
                    printf("  %d", arr[r][c]);
                }
                else
                {
                    printf("   %d", arr[r][c]);
                }
            }
            else
            {
                float k = arr[r][c];
                n = k / 10.0;
                if (n <= -0.99)
                {
                    printf(" %d", arr[r][c]);
                }
                else
                {
                    printf("  %d", arr[r][c]);
                }
            }
        }
        printf(" |\n");
    }
    printf("\nPress ENTER to exit...");
    fflush(stdout);
    while (getchar() != '\n'); // Close the program.
}
int main()
{
    srand(time(NULL));
    matrixCreator();
    return 0;
}