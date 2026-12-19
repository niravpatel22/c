#include<stdio.h>
int main()
{
//	int : 4 bytes (64-bit)
//	float : 4 
//	char : 1
//	double :8
//sizeof(datatype/var)==> gives the size of datatype

int test=90; 

	printf("size of int : %d\n",sizeof(test));
	printf("size of float : %d\n",sizeof(float));
	printf("size of char : %d\n",sizeof(char));
	printf("size of double : %d\n",sizeof(double));
	return 0;
}