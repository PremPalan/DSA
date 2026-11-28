#include<bits/stdc++.h>
using namespace std;

/*
	Quick Sort
	
	steps
	1) Pick a pivot and place in its correct place in the sorted array
	2) smaller on the left or larger on the right
	
	elements you can take as pivot
	a) 1st element in the array
	b) last element in the array
	c) median of the array
	d) random element of the array

*/


// TC- O(n*log n)
// SC- O(1) only contains recursion stack space 
int partition(vector<int> &arr, int low,int high)
{
	int pivot = arr[low];
	int i = low;
	int j = high;
	
	while(i < j)
	{
		while(arr[i] <= pivot && i < high) i++;
		while(arr[j] > pivot && j > low) j--;
		
		if(i < j) swap(arr[i],arr[j]);
	}

	swap(arr[low], arr[j]);
	return j;
}


void quick_sort(vector<int> &arr, int low,int high)
{
	if(low < high)
	{
		int pIndex = partition(arr,low,high);
		quick_sort(arr, low, pIndex-1);
		quick_sort(arr, pIndex+1 , high);
	}
}

int main()
{
	int n;
	cin>>n;
	vector<int> arr(n);
	
	for(int i=0; i<n; i++) cin>>arr[i];
	
	for(auto it:arr) cout<<it<<" ";
	cout<<endl;
	
	quick_sort(arr,0,n-1);
	
	for(auto it:arr) cout<<it<<" ";
	cout<<endl;
	
	return 0;
}