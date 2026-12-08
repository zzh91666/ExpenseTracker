#pragma once
#include<iostream>
#include<fstream>
#include<string>
using namespace std;


class day
{
public:
	int breakfast, lunnch, dinner, other;
	string note;
	int sum = 0;


};

class month
{
public:
	day arr[31];
	int sum = 0;

};

class year
{
public:
	month arr[12];
	int sum = 0;
};






