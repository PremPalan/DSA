// Recursion + Memoization
class Solution {
public:
	bool isPal(string t)
	{
		return t == (string(t.rbegin(), t.rend()));
	}

	int f(int ind, string t, string s)
	{
		if(t.size() == 5 && isPal(t)) return 1;
		
		if(ind<0 || t.size>5) return 0;
		
		int notTake = f(ind - 1, t, s);
		
		t = t + s[ind];
		int take = f(ind - 1, t, s);
		
		return take + notTake;
		
	}

	int countPalindromes(string s) {
		int n = s.size();
		
		return f(n-1, "", s);
	}
};