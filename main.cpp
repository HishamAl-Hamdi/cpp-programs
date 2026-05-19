#include<iostream>
#include<string>
using namespace std;

bool is_Valid_Email(const string & email)
{
    return (email.find('@') != string::npos);
}

void print()
{
    cout << "Welcome To The Global Scholarships Website" << endl;
    cout<<endl;
    cout << "Please Follow The Instructions Shown On The Screen:" << endl;
    cout << "-----------------------------------------------------" << endl;
}

int main()
{
    print();

    string username;//name
    int age;
    string birthdate;//month
    string email;
    int password;//at least 8 nmbers
    string country;
    string city;
    string address;
    string keynum;//country key access number: +967
    string phonenumber;
    double average;//high school final result
    char grade;//A+.A,C,B+,B,D
    string showmore;
    string requirments;
    string destniation;//to which country do i want to apply for
    string major;
    string funded;//in money or for free
    string userinput;
	 
    cout << "Enter your full name: "<<endl;
    cin >> username>>username>>username;
    cout<<endl;

    cout << "Enter your age: "<<endl;
    cin >> age;
    cout<<endl;

    cout << "Enter your birth month (numeric value): "<<endl;
    cin >> birthdate;
    cout<<endl;

    cout << "Enter your email address: "<<endl;
    cin >> email;
    cout<<endl;
    if (!is_Valid_Email(email))
    {
        cout << "Invalid email address. Please try again." << endl;
        
    }
    else
    {
    	cout << "Thank you for providing your email." << endl;
	}
	cout<<endl;

    // Continue with the remaining input and website creation steps
    
    cout<<"Enter your password "<<endl;
    cin>>password;
    cout<<endl;
    if(password<=8)//8 numbers and more...
    {
    	cout<<"Thank you for providing your password "<<endl;
	}
    else
    {
    	cout<<"Try to enter your password again "<<endl;//less then error...
	}
	cout<<endl;
	
    cout<<"Where are you from? "<<endl;
    cin>>country;
    cout<<endl;
    
    cout<<"In which city do you live in? "<<endl;
    cin>>city;
    cout<<endl;
    
    cout<<"Enter your address "<<endl;
    cin>>address;
    cout<<endl;
    
    cout<<"Enter the country access number "<<endl;//+967 ect...
    cin>>keynum;
    if(keynum.length()==3)//should be only 3 numbers 
    {
    	cout<<"Continue..... "<<endl<<endl;
	}
    	else
    	{
    		cout<<"An error has occured, please enter it again \n";
		}
   
    cout<<"Enter your phone number "<<endl<<endl;
    cin>>phonenumber;
    
    if (phonenumber.length() == 9) 
    {
    cout << "Welcome " << endl<<endl;
}
  else 
  {
    cout << "An error has occurred, please enter it again" <<endl<<endl;
}
	
	cout<<"Enter your high school average "<<endl;
	cin>>average;
	cout<<endl;
	if(average>=90)
	{
		cout<<"Funded Scholarship "<<endl<<endl;//if getting 90 and beyond then it is for free...
	}
	else if(average>=80)
	{
		cout<<"you can offer for a paid scholarship "<<endl<<endl;//if less than 80 then it on you...
	}
	else
	{
		cout<<"you cannot apply for this scolarship (rejected) "<<endl<<endl;//cannot apply..
	}
	
	cout<<"Enter your grade "<<endl;
	cin>>grade;
	if(grade>=90)
	{
		cout<<"A+ "<<endl;
	}
	else if(grade<=85)
	{
		cout<<"A "<<endl;
	}
    else if(grade<=75)
    {
    	cout<<"C "<<endl;
	}
    else if(grade<=50)
    {
    	cout<<"B"<<endl;
	}
    else
    {
    	cout<<"D "<<endl;
	}
	cout<<endl;
	cout<<"The requirments needed: "<<endl<<endl;
	cout<<endl;
	cout<<"-TOEFL Certificate "<<requirments<<endl<<endl;
	cout<<endl;
	cout<<"-Got in high school over than 80% "<<requirments<<endl<<endl;
	cout<<endl;
	cout<<"-Two pictures of you "<<requirments<<endl<<endl;

	cout<<"-------------------------------------------------"<<endl;
	
	cout<<"Enter the country you want to go to "<<endl;
	cin>>destniation;//reviwe it again latter 
	cout<<endl;
	cout<<endl;
	cout<<"Majors that are found in the global scholarship: "<<endl;
	cout<<endl;
	cout<<"Engneering with all its fields \n";
	cout<<endl;
	cout<<"Medicine with all it fields "<<endl;
	cout<<endl;
	cout<<"Computer science with all its fields "<<endl;
	
	cout<<"Enter your major "<<endl;
	cin>>major;
	cout<<endl;
	
	cout<<"Do you want to have this scholarship funded "<<endl;
	cin>>funded;
	if(funded=="yes")
	{
		cout<<"Well-done "<<endl<<endl;
	}
	else
	{
	cout<<"It is your own choice "<<endl<<endl;
	}
	 cout<<"Please enter your submission "<<endl;
	cin>>userinput;
	 cout<<"submitting...... "<<endl;
	 cout<<"-----------------------------------------------------"<<endl;
	 cout<<endl;
	 cout<<"****Her is your final result****"<<endl;
	 cout<<endl;
	 
	 cout<<"your name is "<<username<<endl;
	 cout<<"your age is "<<age<<endl;
	 cout<<"your month is "<<birthdate<<endl;
	 cout<<"your email is "<<endl;
	 cout<<"your password is "<<endl;
	 cout<<"you are from "<<country<<endl;
	 cout<<"you live in "<<city<<endl;
	 cout<<"your address is"<<address<<endl;
	 cout<<"your country key access number is "<<keynum<<endl;
	 cout<<"your phonenumber is "<<phonenumber<<endl;
	 cout<<"your average is "<<average<<endl;
	 cout<<"your grade is "<<grade<<endl;
	 cout<<"the country asked for "<<destniation<<endl;	
	 cout<<"your major is "<<major<<endl;
	 cout<<endl;
	 cout<<"congratulations you have done applying for this scholarship "<<endl;
	 cout<<endl;
	 cout<<"We will contact you and give you the final result (rejection or acceptace) throgh this link "<<endl;
	 cout<<endl;
	 cout<<"www.globalscholarships@gmail.com "<<endl;
	 cout<<"Thank you for patience "<<endl;
	 
    return 0;
}
