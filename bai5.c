#include <stdio.h>
void inMang(int *p,int n);
int capNhat(int arr[],int value , int pos);
 
int main (){
	int arr[]={1,3,10,12,15};
	int n=sizeof (arr)/sizeof(int );
	printf ("Mang ban dau la:\n");
	inMang(arr,n);
	printf ("Mang sau khi cap nhat la:\n") ;
	capNhat(arr,15,3);
	inMang(arr,n); 
} 
void inMang(int *p,int n){
	for (int i=0;i<n;i++){
		printf ("arr[%d]= %d\n",i,*(p+i)); 
	} 
}
int capNhat(int arr[],int value ,int pos){
	arr[pos]=value ;
} 
