#include<stdio.h>
#include<math.h>
int main()
{
	int num = 0;
	int i = 0;
	printf("Enter positive number: ");
	scanf_s("%d", &num);
	if (num == 1 || num == 0)
	{
		printf("The number %d is NOT prime!", num);
		return 1;
	}
	else if (num == 2)
	{
		printf("The number %d is Prime!", num);
		return 1;
	}
	for (i = 2; i < sqrt(num)+1; i++)
	{
		if (num % i == 0)
		{
			printf("The number %d in NOT Prime!", num);
			return 1;
		}
	}
	printf("The number %d is Prime!", num);
	return 0;
}