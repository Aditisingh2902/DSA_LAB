#include<stdio.h>
int main()
{
	int n,i,index,value;
printf("enter n:");
scanf("%d",&n);
int a[n+1];
printf("enter%d integer",n);
for(i=0;i<n;i++)
{
	scanf("%d",&a[i]);

}
printf("enter value to insert:");
scanf("%d",&value);
printf("enter index:");
scanf("%d",&index);
for(i=n; i>index;i--){
	a[i]=a[i-1];
}
a[index]=value;
printf("new array:");
for(i=0;i<=n;i++)
{
	printf("%d",a[i]);
}
return 0;
}
