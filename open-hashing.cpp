#include<stdio.h>
#include<limits.h>
int main()
{
	int size,n,key,i;
	printf("Enter size of hash table: ");
	scanf("%d",&size);
	int hashTable[size];
	for(i=0;i<size;i++)
	hashTable[i]=INT_MIN;
	printf("Enter number of elements to insert: ");
	scand("%d",&n);
	if(n>size)
	{
		printf("not possible");
		exit(0);
	}
	else
	{
		
	}
	
}
