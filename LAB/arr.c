#include<stdio.h>
int main(){
	int arr[]={5,3,8,2,4};
int n=5;
int i,temp;
for(i=0;i<n-1;i++){
	if(arr[i]>arr[i+1]){
	temp=arr[i];
arr[i]=arr[i+1];
arr[i+1]=temp;
}
}
printf("array after one pass");
for(i=0; i<n;i++){
	printf("%d",arr[i]);
}
return 0;
}
