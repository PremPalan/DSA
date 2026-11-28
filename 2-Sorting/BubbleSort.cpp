#include<bits/stdc++.h>
using namespace std;

// definition - push the maximum to last by adjacent swaps
void bubble_sort(int arr[], int n)
{
	for(int i=n-1; i>=0; i--)
	{
		for(int j=0; j<i; j++)
		{
			if(arr[j] > arr[j+1])
			{
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
}

// Time Complexity is n + n-1 + n-2 + n-3 ..... + 2 + 1 = n*(n+1)/2  that is O(n^2) for worst and average
// O(n) for best case

int main()
{
	int n;
	cin>>n;
	int arr[n];
	for(int i=0; i<n; i++) cin>>arr[i];
	
	bubble_sort(arr, n);
	
	for(auto it: arr) cout<<it<<" ";
	cout<<"\n";
	
	return 0;
}