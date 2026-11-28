#include<bits/stdc++.h>
using namespace std;

// definition - Selection sort is an in-place comparison sorting algorithm that repeatedly selects the smallest (or largest) element from the unsorted portion of the array and moves it to the end of the sorted portion.
void selection_sort(int arr[], int n)
{
	for(int i=0; i<n-1; i++)
	{
		int mini = i;
		for(int j=i; j<n; j++)
		{
			if(arr[j] < arr[mini])
			{
				mini = j;
			}
		}
		
		int temp = arr[mini];
		arr[mini] = arr[i];
		arr[i] = temp;
	}
}

// Time Complexity is n + n-1 + n-2 + n-3 ..... + 2 + 1 = n*(n+1)/2  that is O(n^2)

int main()
{
	int n;
	cin>>n;
	int arr[n];
	for(int i=0; i<n; i++) cin>>arr[i];
	
	selection_sort(arr, n);
	
	for(auto it: arr) cout<<it<<" ";
	cout<<"\n";
	
	return 0;
}