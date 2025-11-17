#include <stdio.h>
void inMang(int *p,int n);
int search (int *p,int n); 
int main (){
	int arr[]={1,3,10,12,15};
	int n=sizeof (arr)/sizeof(int );
	printf ("Mang ban dau la:\n");
	inMang(arr,n);
	search(arr,n); 
	
}
void inMang(int *p,int n){
	for (int i=0;i<n;i++){
		printf ("arr[%d]= %d\n",i,*(p+i)); 
	} 
}
int search (int *p,int n){
	int flag=0; 
	int x; 
	printf ("Nhap phan tu can tim kiem: ");
	scanf ("%d",&x); 
	for (int i=0;i<n;i++) {
		if (*(p+i)==x){
			printf ("Timm thay phan tu %d trong mang.",x);
			flag=1;
			break; 
		} 
	}
	if (flag==0){
		printf ("Khong tim thay phan tu %d trong mang.",x) ;
	} 
	
} 
