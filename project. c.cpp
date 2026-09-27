#include <stdio.h>
main( )
{
	float price , discount , saving;
	printf("enter the price and discount given:");
	scanf("%f %f",&price,&discount);
	saving = price*discount/100;
	printf("your saving is %.2f",saving);
	
	
}
