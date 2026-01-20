#include <iostream>

#include<conio.h>
using namespace std;

//variable
double balance =1000;
int deposit=0;
int withdDraw=0;
int passWord=1234;
int choice =0;


void show()
{	//show is function to display the menu of atm
	cout<<"*****Menu*****"
	    "\n1-balance "
	    "\n2-withdDraw"
	    "\n3-deposit"
	    "\n4-Exit"<<endl;
}

void process ()


{

	cout<<"Enter your passWord ";
	cin>>passWord;
	if (passWord==1234)

	{
		do {
			cout << "Enter your choice (1-4): ";
				cout<<"==============="<<endl;
			cin >> choice;


			switch (choice)
			{


			case 1 :
				cout<<"Your balance is : "<<balance<<endl;
					cout<<"==============="<<endl;
				break ;

			case 2 :
				cout<<"Note : YOUR BALANCE IS "<<balance<<endl;
				cout<< "Enter Your amount"<<endl;
				cin>>withdDraw;
					cout<<"==============="<<endl;
				if (withdDraw>balance)
				{
					cout<<"Sorry You can't withdraw this amout "<<endl;
				}
				else
				{
					balance=balance-withdDraw;
					cout<<"Your new balanace is "<<balance<<endl;		
				}
				break;


			case 3 :
				cout<<"Your current balance is "<<balance<<endl<<endl;
					cout<<"==============="<<endl;
				cout <<"Enter Your deposit money "<<endl;
				cin>>deposit;
				balance=balance+deposit;
				cout<<"Your new balanace is "<<balance<<endl;
					cout<<"==============="<<endl;
				break;

			case 4 :
				cout<<"Welcome again ";
				cout<<"==============="<<endl;
				break ;

			default :
				cout << "Invalid choice! Please enter 1-4." << endl;
					cout<<"==============="<<endl;

			}
			if (choice != 4)
			{
				cout << "\nPress any key to continue..."<<endl;
				getch();
			}


		} while (choice != 4);

		cout<<endl;

	}
	else
	{
		char operation ='o';
		cout<<"passWord is incorrect ! , Do you want to try again ? , Please Enter [Y] for Yes or [N] for No "<<endl;
		cin>>operation;

		if (operation == 'Y' ||  operation == 'y')
		{
			process();
			return ;
		}
		else
		{
			choice=4;
		}
	}

	cout<<endl;
}


int main () {


	show();
	cout<<" press any key to start The Program !  "<<endl<<endl;
		cout<<"==============="<<endl;
	getch();
	process ();


}
