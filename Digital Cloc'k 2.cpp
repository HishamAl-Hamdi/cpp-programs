#include<iostream>
#include<windows.h>
#include<vector>
using namespace std;
int main(void)
{
	int hours=0;
	int minutes=0;
	int seconds=0;
	
	cout<<"Hours:";
	cin>>hours;
	
	cout<<"Minutes:";
	cin>>minutes;
	
	cout<<"Seconds:";
	cin>>seconds;
	
	while(true)
	{
		system("cls");
		
		if(seconds>59)
		{
			minutes++;
			seconds=0;
		}
		if(minutes>59)
		{
			hours++;
			minutes=0;
		}
		if(hours>23)
		{
			hours=0;
		}
		cout<<hours<<":"<<minutes<<":"<<seconds;
		seconds++;
		Sleep(100);
	}
	return 0;
}
