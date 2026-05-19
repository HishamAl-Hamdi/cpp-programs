#include<iostream>
#include<ctime>
#include<stdlib.h>
using namespace std;
int main()
{
	int Guesses=4;
	int Guess;
	int answer;
	
	srand(time(0));
	answer=rand()%25;
	
	cout<<"***Welcome to the Gusseing Game*** "<<endl;
	cout<<"I am thinking of a number between 1 and 25 guess what is it in 4 attempts... "<<endl;
	
	for(int i=0;i<Guesses;i++)
	{
		cout<<"Guess #"<<i+1<<":";
		cin>>Guess;

	if(Guess != answer)
	{
	if(Guess>answer)
	
		cout<<"Too high "<<endl;
    else
    
    	cout<<"Too low "<<endl;
   }
	else
	{
		cout<<"You won the game "<<endl;
		break;
	}
}
	if (Guess != answer)
    cout << "You ran out of attempts. The correct answer was " << answer << endl;
	
	return 0;
}
