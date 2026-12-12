#include <stdio.h>

int main(void) 
{
	int choice;
	double radius, length, width, side;

	printf("Choose a shape:\n");
	printf("1. Circle\n2. Rectangle\n3. Square\n");
	printf("Enter your choice (1-3): ");
	if (scanf("%d", &choice) != 1) 
    {
		printf("Invalid input.\n");
		return 1;
	}

	switch (choice) 
    {
		case 1:
			printf("Enter the radius: ");
			if (scanf("%lf", &radius) != 1 || radius < 0) 
            {
				printf("Please enter a valid non-negative radius.\n");
				return 1;
			}
			printf("Area: %.2f\n", 3.14159 * radius * radius);
			printf("Perimeter (circumference): %.2f\n", 2 * 3.14159 * radius);
			break;

		case 2:
			printf("Enter the length and width: ");
			if (scanf("%lf %lf", &length, &width) != 2 || length < 0 || width < 0) 
            {
				printf("Please enter valid non-negative dimensions.\n");
				return 1;
			}
			printf("Area: %.2f\n", length * width);
			printf("Perimeter: %.2f\n", 2 * (length + width));
			break;

		case 3:
			printf("Enter the side length: ");
			if (scanf("%lf", &side) != 1 || side < 0) 
            {
				printf("Please enter a valid non-negative side length.\n");
				return 1;
			}
			printf("Area: %.2f\n", side * side);
			printf("Perimeter: %.2f\n", 4 * side);
			break;

		default:
			printf("Invalid choice. Please choose 1, 2, or 3.\n");
			return 1;
	}

	return 0;
}
