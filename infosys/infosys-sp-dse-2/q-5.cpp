
#include <bits/stdc++.h>
using namespace std;

bool isVowel(char c)
{
    return c == 'a' || c == 'e' || c == 'i' ||
           c == 'o' || c == 'u';
}


int main()
{
    string a, b;
    cin>>a>>b;
    int n = a.size();
    int len = 0;
    for(int i = 0; i< a.size(); i++){
        len++;
        if(a[i] != b[i]){
            if(isVowel(a[i]) && isVowel(b[i])){
                cout<<n<<endl;
                break;
            }else if(!isVowel(a[i]) && !isVowel(b[i])){
                cout<<n<<endl;
            }else{
                cout<<max(len-1, n-len)<<endl;
            }
        }
    }
	return 0;
}


/*
hello
hallo
*/