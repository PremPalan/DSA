#include<bits/stdc++.h>
using namespace std;

// definition - takes an element and puts it in correct order
void insertion_sort(int arr[], int n)
{
	for(int i=0; i<n; i++)
	{
		int j = i;
		while(j > 0 && arr[j-1] > arr[j])
		{
			int temp = arr[j-1];
			arr[j-1] = arr[j];
			arr[j] = temp;
			
			j--;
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
	
	insertion_sort(arr, n);
	
	for(auto it: arr) cout<<it<<" ";
	cout<<"\n";
	
	return 0;
}