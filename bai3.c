#include <stdio.h>
int sum(int *a,int *b);
 
int main (){
	int a=3,b=12 ;
    printf ("Hai so da cho la: %d va %d\n",a,b) ;
    printf ("Tong hai so la: %d",sum(&a,&b)); 
} 
int sum(int *a,int *b){
	return *a + *b ;
} 
