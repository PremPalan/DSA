// idea -keep the palindrome portion of string intact 
// Using LCS and LCS palindrome here

// answer = n - Longest Palindromic Subsequence
// Longest Palindromic Subsequence = LCS(s, rev(s))

class Solution {
public:
	int minInsertions(string text1) {
		int n=text1.size();
		string text2 = text1;
		reverse(text1.begin(),text1.end());
		vector<int> prev(n+1,0),cur(n+1,0);

		for(int j=0;j<=n;j++){
			prev[j]=0;
		}

		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(text1[i-1]==text2[j-1]){
					cur[j]= 1+ prev[j-1];
				}else{
					cur[j]= max(prev[j],cur[j-1]);
				}
			}
			prev=cur;
		}

		return n-prev[n];
	}
};