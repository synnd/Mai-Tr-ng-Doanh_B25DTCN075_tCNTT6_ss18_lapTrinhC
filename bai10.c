#include <stdio.h>
void inMang(int *p,int n);
int  xoaPhanTu(int *arr,int n); 
int main (){
	int arr[]={1,3,10,12,15};
	int n=sizeof (arr)/sizeof(int );
	printf ("Mang ban dau la:\n");
	inMang(arr,n);
	n=xoaPhanTu(arr,n) ;
	printf ("Mang sau khi xoa la\n") ;
	inMang(arr,n); 
}
void inMang(int *p,int n){
	for (int i=0;i<n;i++){
		printf ("arr[%d]= %d\n",i,*(p+i)); 
	} 
}
int  xoaPhanTu(int *arr,int n){
	int pos;
	printf ("Nhap vi tri can xoa: ");
    scanf ("%d",&pos) ;
    while(pos<0||pos>=n){
    	printf ("Vi tri xoa khong hop le!\nVui long nhap lai: ");
		scanf ("%d",&pos) ;
	} 
	for (int i=pos;i<n;i++){
	 	*(arr+i)=*(arr+i+1); 
	 } 
	n--; 
	return n; 
} 

