#include<stdio.h>
int main()
{
	int n,i,key,found=0;
printf("enter n:");
scanf("%d",&n);
int a[n];
printf("enter%d interger:",n);
for(i=0;i<n;i++)
{
	scanf("%d",&a[i]);

}
printf("enter key:");
scanf("%d",&key);
for(i=0;i<n;i++)
{
	if(a[i]==key)
{
	printf("found at index%d",i);
found=1;
break;
}
}


return 0;

}
