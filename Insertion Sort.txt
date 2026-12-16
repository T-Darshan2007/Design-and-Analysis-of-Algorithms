#include <stdio.h>

void Insertion_sort(int arr[], int n);


void main()
{
	int arr[] = {217, 349, 162, 187, 269, 312, 436, 151, 045, 244, 116, 342, 143, 007, 528};
	int n = sizeof(arr)/sizeof(arr[0]);
	Insertion_sort(arr, n);

	for(int i=0;i<n;i++)
	{
		printf("%d", arr[i]);
	}	

}

void Insertion_sort(int arr[], int n)
{
	for(int i=1;i<n;i++)
	{
		int key = arr[i];
		int j = i-1;

		while(j>=0 && arr[j]>key)
		{
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=key;
	}
}