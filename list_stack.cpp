#include <bits/stdc++.h>
using namespace std;

int main() 
{
	string s;
	int a[1000];
	int top=-1;
	getline(cin,s);
	int len=s.size();
	int cnt=0;
	int flag=0;
	for(int i=0;i<len;i++)
	{
		char v=s[i];
		if(v==' ') 
		{
			if(flag==1)
			{
				a[++top]=cnt;
				cnt=0;
				flag=0;
			}
			continue;
		}
		if(v<='9'&&v>='0')
		{
			int c=v-'0';
			cnt=cnt*10+c;
			flag=1;
		}
		else
		{
			int x=a[top--];
			int y=a[top--];
			if(v=='+') a[++top]=y+x;
			else if(v=='-') a[++top]=y-x;
			else if(v=='*') a[++top]=y*x;
			else if(v=='/') a[++top]=y/x;
		}
	}
	if(flag==1) a[++top]=cnt;
	cout<<a[top];
	return 0;   
}
