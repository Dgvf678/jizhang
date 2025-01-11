#include<iostream>
#include<string>
#include<windows.h>
using namespace std;

//颜色输出定义
#define red "\033[31m"
#define green "\033[32m"
#define blue "\033[33m"
#define reast "\033[0m"

//版本定义
const string VERSION = "0.0.3", VTYPE = "Beta";
int main()
{
	system("chcp 65001");
	system("cls");
	cout << red << 'R' << green << 'G' << blue << 'B' << reast << "test" << endl;
	cout << "C++命令行记账工具" << endl;
	cout << green << "选择操作（输入数字/序号）" << reast << endl;
	string ck;
	cout << "【1】查看当前账单" << endl
		<< green << "【2】创建账单文件" << reast << endl
		<< red << "【3】删除账单文件（此操作不可逆）" << reast << endl
		<< "【4】添加内容" << endl
		<< "【/】删除内容" << endl;
	for (int a = 1; a <= 20; a++)
		cout << '-';
	cout << endl;
	cout << "请输入：";
	cin >> ck;
	switch (ck)
	{

	}
}