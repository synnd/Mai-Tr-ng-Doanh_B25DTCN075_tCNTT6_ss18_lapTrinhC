#include <stdio.h>
void inMang(int *arr); 
int main (){
	int arr[5]={3,12,15,10,1} ;
	printf ("Mang da cho la:\n");
	inMang(arr) ;
} 
void inMang (int *arr){
	for (int i=0;i<5;i++){
		printf ("arr[%d]= %d\n",i,*(arr+i)); 
	} 
}
