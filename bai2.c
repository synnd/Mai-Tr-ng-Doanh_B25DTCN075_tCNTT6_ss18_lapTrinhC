#include <stdio.h>
void swap(int *n1,int *n2); 
int main(){
	int a=5,b=10;
	printf ("So a truoc khi hoan doi la: %d\n",a);
	printf ("So b truoc khi hoan doi la: %d\n",b);
	printf ("Hoan doi so:\n"); 
	swap(&a,&b);
    printf ("So a sau khi hoan doi la: %d\n",a); 
	printf ("So b sau khi hoan doi la: %d\n",b);
	return 0; 
} 
void swap(int *n1,int *n2){
	int temp=*n1;
	*n1=*n2;
	*n2=temp; 
} 
