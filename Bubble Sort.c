#include <stdio.h>

void Bubble_sort(int arr[], int n)


void main()
{
	int arr[] = {217, 349, 162, 187, 269, 312, 436, 151, 045, 244, 116, 342, 143, 007, 528};
	int n = sizeof(arr)/sizeof(arr[0]);
	Bubble_sort(arr, n);

	for(int i=0;i<n;i++)
	{
		printf("%d", arr[i]);
	}	
}

void Bubble_sort(int arr[], int n)
{	
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n-1-i;j++)
		{
			if(arr[j]>arr[j+1])
			{
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
}