#include <stdio.h>

int main() {

float edge1;
float edge2;

printf("What is the length (in centimeters) of the first edge of your tetragon?");
scanf("%f", &edge1   );

printf("Okay, what is the length (in centimeters) of the second edge of your tetragon?");
scanf("%f", &edge2   );

float area = edge1 * edge2 ;

printf("The area of your tetragon is : %f\n",area );

return 0;



}