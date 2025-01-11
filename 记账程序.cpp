#include<iostream>
#include<string>
#include<fstream>
#include<windows.h>
using namespace std;

//颜色输出定义
#define red "\033[31m"
#define green "\033[32m"
#define yellow "\033[33m"
#define reast "\033[0m"

//版本定义
const string VERSION = "0.0.4", VTYPE = "Beta";
int main()
{
	system("chcp 65001");
	system("cls");
	string ck;
	ofstream outfile;
	ifstream infile;
	cout << red << 'R' << green << 'G' << yellow << 'B' << reast << "test" << endl;
	cout << "C++命令行记账工具" << endl;
	cout << "输入账单文件名:";
	string fname;
	cin >> fname;
	while(true)
	{
		system("cls");
		cout << green << "选择操作（输入数字/序号）" << reast << endl;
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
		if (ck == "1")
		{
			cout << "None." << endl;
			cout << "输入任意键以继续..." << endl;
			system("pause");
		}
		else if (ck == "2")
		{
			system("cls");
			infile.open(fname, ios::in);
			if (infile.is_open())
			{
				cout << "检测到目录下已存在文件，是否覆盖？" << endl << red << "【y】是" << green << "【n】返回主菜单" << reast << endl;
				cin >> ck;
				if (ck == "n")
				{
					cout << "输入任意键以继续..." << endl;
					system("pause");
					continue;
				}
				infile.close();
			}
			cout << yellow << "正在创建文件..." << endl;
			outfile.open(fname, ios::out);
			if (!outfile.is_open())
			{
				cout << red << "出现未知错误，无法创建文件，请重试。" << reast << endl;
				cout << "返回主菜单..." << endl;
				cout << "输入任意键以继续..." << endl;
				system("pause");
			}
			outfile << time(0);
			cout << green << "账单文件创建成功！" << reast << endl;
			outfile.close();
			system("pause");
		}
	}
}