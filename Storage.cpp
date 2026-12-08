#include"Storage.h"


void menu::show()
{
	cout << "请输入您的选择：" << endl;
	cout << "1.写入账单" << endl;
	cout << "2.查看某天花销" << endl;
	cout << "3.查看某月花销" << endl;
}



void record::write()
{
	ofstream ofs;
	ofs.open("record.txt",ios::app);
	int month, day;
	float  breakfast = 0, lunch = 0, dinner = 0, other = 0, sum = 0;
	bool it = 1, running = 1;
	int select;
	cout << "请输入月份：" << endl;
	while (it)
	{
		cin >> month;
		if (month >= 1 && month <= 12)
			it = 0;
		else
		{
			cout << "输入有误，重新输入" << endl;
		}
	}
	it = 1;
	cout << "请输入日期：" << endl;
	while (it)
	{
		cin >> day;
		if (day >= 1 && month <= 31)
			it = 0;
		else
		{
			cout << "输入有误，重新输入" << endl;
		}
	}
	it = 1;
	while (running)
	{
		cout << "请选择要记录的项目：" << endl;
		cout << "1.早餐  2.午餐  3.晚餐  4.其他  5.退出" << endl;
		while (it)
		{
			cin >> select;
			if (select >= 1 && select <= 5)
				it = 0;
			else
			{
				cout << "输入有误，重新输入" << endl;
			}
		}
		it = 1;
		switch (select)
		{
		case 1:
			cout << "输入早餐金额" << endl;
			cin >> breakfast;
			break;
		case 2:
			cout << "输入午餐金额" << endl;
			cin >> lunch;
			break;
		case 3:
			cout << "输入晚餐金额" << endl;
			cin >> dinner;
			break;
		case 4:
			cout << "输入其他金额" << endl;
			cin >> other;
			break;
		case 5:running = 0;
			break;
		}
		
	}
	ofs << month << "月" << day << "日花销： " << endl;
	sum = breakfast + lunch + dinner + other;
	if (sum == 0)
		ofs << "当日无开销" << endl;
	else
	{
		if (breakfast != 0)
			ofs << "早餐" << breakfast << "元 ";
		if (lunch != 0)
			ofs << "午餐" << lunch << "元 ";
		if (dinner != 0)
			ofs << "晚餐" << dinner << "元 ";
		if (other != 0)
			ofs << "其他开销" << other << "元 ";
		ofs << endl;
	}
	ofs.close();

}
