#include <stdio.h>
			float base, height; // global variables used by no-argument functions
			


			// (a) No arguments, no return value
			void areaNoArgNoReturn() 
			{
			printf("\n[No Arguments, No Return Value]\n");
			printf("Enter base and height: ");
			scanf("%f %f", &base, &height);
			float area = 0.5 * base * height;
			printf("Area of triangle = %.2f\n", area);
			}



			// (b) Arguments, no return value
			void areaArgNoReturn(float b, float h) 
			{
			printf("\n[Arguments, No Return Value]\n");
			float area = 0.5 * b * h;
			printf("Area of triangle = %.2f\n", area);
			}
