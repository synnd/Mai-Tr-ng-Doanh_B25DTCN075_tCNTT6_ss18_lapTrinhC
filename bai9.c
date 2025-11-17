#include <stdio.h>
void inMang(int *p,int n);
int  themPhanTu(int *arr,int value,int pos,int n); 
int main (){
	int arr[]={1,3,10,12,15};
	int n=sizeof (arr)/sizeof(int );
	printf ("Mang ban dau la:\n");
	inMang(arr,n);
	int value,pos;
	printf ("Nhap vi tri can them: ");
    scanf ("%d",&pos) ;
    while(pos<0||pos>n){
    	printf ("Vi tri them khong hop le!\nVui long nhap lai: ");
		scanf ("%d",&pos) ;
	} 
    printf ("Nhap gia tri can them: ");
	scanf ("%d",&value); 
	n=themPhanTu(&arr,value,pos,n) ;
	inMang(arr,n); 
}
void inMang(int *p,int n){
	for (int i=0;i<n;i++){
		printf ("arr[%d]= %d\n",i,*(p+i)); 
	} 
}
int  themPhanTu(int *arr,int value,int pos,int n){
	
	 for (int i=n;i>pos;i--){
	 	*(arr+i)=*(arr+i-1); 
	 } 
	 *(arr+pos)=value ;
	 n++; 
	 return n; 
} 

