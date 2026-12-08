#include<iostream>
#include<string>
#include<fstream>
#include"Record.h"
#include"Storage.h"
using namespace std;




int main()
{

	menu m;
	record rec;

	while (1)
	{
		m.show();
		int select;
		cin >> select;
		switch (select)
		{
		case 1:rec.write();
			break;
		case 2:
			break;
		case 3:
			break;
		default:
			cout << "输入有误，请重新输入" << endl;
			break;
		}
		system("pause");
		system("cls");
	}



}