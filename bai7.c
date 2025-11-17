#include <stdio.h>
void inMang(int *p,int n);
void  sapXep(int *p,int n); 
int main (){
	int arr[]={1,10,3,15,12};
	int n=sizeof (arr)/sizeof(int );
	printf ("Mang ban dau la:\n");
	inMang(arr,n);
	//sapXep(arr,n) ;
	sapXep2(arr,n) ;
	printf ("\nMang sau khi sap xep la:\n");
	inMang(arr,n) ;
}
void inMang(int *p,int n){
	for (int i=0;i<n;i++){
		printf ("arr[%d]= %d\n",i,*(p+i)); 
	} 
}
/*void sapXep (int *p,int n){
	for (int i=1;i<n;i++){ 
		int value = *(p+i);
		int j=i-1; 
		for (;j>=0&&value<*(p+j);j--) {
			*(p+j+1)=*(p+j) ;
		}
		*(p+j+1)=value ;
	} 
}*/
void sapXep2(int *p,int n){
	for(int i=0;i<n-1;i++) {
		for (int j=0;j<n-i-1;j++){
			if (*(p+j) > *(p+j+1)){
			int temp = *(p+j) ;
			*(p+j) = *(p+j+1) ;
			*(p+j+1)=temp ;  
			} 
		} 
	} }
