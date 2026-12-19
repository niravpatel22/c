#include<stdio.h>
int main()
{
//	datatypes: int,float,char,string(char var[size])
//	variable : used to store data 
//	rules:
//1. can not start with number
//2. can not contain space,special symbols,operators,keywords
	
	int x;//datatype variable = value
	float y;
	char z;//last char because char can store only one value ata time
	char code[10];
	
	printf("Enter any integer num : ");
	scanf("%i",&x);//scanf("acessModifier",&varname);
	printf("you have entered %i\n",x);////printf("acessModifier",varname);

	scanf("%f",&y);
	printf("%.2f\n",y);
	
	scanf(" %c",&z);
	printf("%c\n",z);
	
	scanf("%s",&code);
	printf("%s\n",code);
	return 0;
}