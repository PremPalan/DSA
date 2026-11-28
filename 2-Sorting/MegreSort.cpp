#include<bits/stdc++.h>
using namespace std;

// MergeSort - uses divide and conquer method to sort the array
void merge(vector<int> &arr, int low, int mid, int high)
{
	vector<int> temp;
	
	int left = low;
	int right = mid + 1; 
	while(left<= mid && right<=high)
	{
		if(arr[left] <= arr[right])
		{
			temp.push_back(arr[left]);
			left++;
		}else
		{
			temp.push_back(arr[right]);
			right++;
		}
	}
	
	while(left<=mid)
	{
		temp.push_back(arr[left]);
		left++;
	}
	
	while(right<=high)
	{
		temp.push_back(arr[right]);
		right++;
	}
	
	for(int i=low; i<=high; i++)
	{
		arr[i] = temp[i-low];
	}
}


// TC - at every step the array is divided into 2 halves ie log n and merge function at worst take n steps
// so the time complexity becomes O(n*log n)


//SC- O(n) - temp array
void merge_sort(vector<int> &arr, int low, int high)
{
	if(low >= high) return;
	
	int mid = (low + high)/2;
	
	merge_sort(arr,low,mid);
	merge_sort(arr,mid+1,high);
	merge(arr,low,mid,high);
}

int main()
{
	int n;
	cin>>n;
	vector<int> arr(n);
	for(int i=0;i<n;i++) cin>>arr[i];
	
	for(auto it:arr) cout<<it<<" ";
	cout<<endl;
	
	merge_sort(arr,0,n-1);
	
	for(auto it: arr) cout<<it<<" ";
	cout<<endl;
	
	return 0;
}