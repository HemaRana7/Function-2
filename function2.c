//Area of triangle=(1/2) b*h
#include<stdio.h>
float triangle(int,int);
int main(){
	int b,h;
	float area;
	printf("Enter the base\n");
	scanf("%d",&b);
	printf("Enter the height\n");
	scanf("%d",&h);
	area=triangle(b,h);
	printf("The area of triangle is %f",area);
}
float triangle(int p,int q){
	int result;
	result=0.5*p*q;
	return result;
}
