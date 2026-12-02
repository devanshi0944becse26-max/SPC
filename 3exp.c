#include <stdio.h>  // Preprocessor directive

#define PI 3.14     // Define a symbolic constant
#define RADIUS 5    // Define radius

int main()
{
/    float area = PI * RADIUS * RADIUS;

    /*
       The following statement displays
       the calculated area on the screen.
    */
    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);

    return 0;  // End of program
}