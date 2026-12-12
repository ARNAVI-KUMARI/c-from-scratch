//TEMPERATURE CONVERSION PROGRAM.
#include <stdio.h>
int main(void)
{
    int choice;
    float temperature;
    printf("1.Celsius to Fahrenheit\n2.Fahrenheit to Celsius\n");
    printf("Choose 1 or 2\n");
    scanf("%d",&choice);
    printf("Enter temperature\n");
    scanf("%f",&temperature);

	if (choice == 1) 
    {
		printf("%.2f Celsius = %.2f Fahrenheit\n",
			   temperature, temperature * 9.0 / 5.0 + 32.0);
	} 
    else if (choice == 2) 
    {
		printf("%.2f Fahrenheit = %.2f Celsius\n",
			   temperature, (temperature - 32.0) * 5.0 / 9.0);
	} 
    else 
    {
		printf("Invalid option. Choose 1 or 2.\n");
		return 1;
	}
    return 0;
}
