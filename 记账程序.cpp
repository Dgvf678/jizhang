#include<iostream>
#include<string>
#include<fstream>
#include<cstdio>
#include<ctime>
#include<chrono>
#include<windows.h>
using namespace std;

//常用颜色输出定义
#define black "\033[30m"
#define red "\033[31m"
#define green "\033[32m"
#define yellow "\033[33m"
#define blue "\033[34m"
#define reast "\033[0m"

//版本定义
const string VERSION = "0.3.1", VTYPE = "Beta";
int main()
{
	tm tm {};
	system("chcp 65001");
	system("cls");
	string ck;
	ofstream outfile;
	ifstream infile;
	string read, write;
	long long timer;
	int line, linee;
	cout << red << 'R' << green << 'G' << blue << 'B' << yellow << "Y" << reast << "test" << endl;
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
			timer = time(NULL);
			outfile << timer;
			outfile << timer;//最后一次修改账单文件的时间
			outfile << endl << "1.0.2";
			cout << green << "账单文件创建成功！" << reast << endl;
			outfile.close();
			system("pause");
		}
		else if (ck == "3")
		{
			while(true)
			{
				system("cls");
				infile.open(fname, ios::in);
				if (!infile.is_open())
				{
					cout << yellow << "检测到目录下无账单文件，是否继续？" << endl;
					cout << red << "【y】是" << green << "【n】否" << endl;
					cout << reast;
					cin >> ck;
					if (ck == "n")
					{
						system("pause");
						break;
					}
					else if (ck != "y")
					{
						continue;
					}
				}
				infile.close();
				system("cls");
				cout << endl << "		确定要删除账单吗？" << endl << endl;
				cout << red << "【y】是" << green << "【n】否" << reast << endl;
				cin >> ck;
				if (ck == "n")
				{
					system("pause");
					break;
				}
				else if (ck != "y")
				{
					continue;
				}
				cout << red << "请输入：“删除账单”" << reast << endl;
				cout << "输入：";
				cin >> ck;
				if (ck != "删除账单")
				{
					cout << yellow << "操作被取消，返回主菜单" << reast << endl;
					system("pause");
					break;
				}
				cout << blue << "正在删除..." << endl;
				if (!remove((char*)fname.data()))
				{
					cout << green << "删除成功，返回主菜单。" << reast << endl;
					system("pause");
					break;
				}
				else
				{
					cout << red << "未知错误，请重试！" << reast << endl;
					system("pause");
					break;
				}
				break;
			}
		}
		else if (ck == "4")
		{
			system("cls");
			infile.open(fname, ios::in);
			if (!infile.is_open())//错误处理
			{
				cout << red << "文件无法打开，请重试。" << reast << endl;
				system("pasue");
				continue;
			}
			line = 1;
			linee = 0;
			while (getline(infile, read))//读取第1行（创建时间）
			{
				linee++;
				if (linee == line)
					break;
			}
			timer = atoll((char*)read.data());
			localtime_s(&tm, &timer);
			cout << yellow << "账单信息--------------------------------------" << endl << reast;
			cout << "账单创建时间为：" <<green<< put_time(&tm, "%Y-%m-%d %H:%M:%S") << endl;
			cout << reast;
			line = 2;
			linee = 0;
			while (getline(infile, read))
			{
				linee++;
				if (linee == line)
					break;
			}
			if (read != "1.0.2")
			{
				cout << red << "当前账单文件版本与程序版本不符，请更新或修复文件" << reast << endl;
				system("pause");
				continue;
			}
			linee = 0;//检测文件中的行数
			while (getline(infile, read))
			{
				if (read == "")
					cout << red << "文件出现空数据，请根据\"账单格式.txt\"文档中修复账单" << reast << endl;
				linee++;//存入此变量
			}
			cout << "目前账单记录的数量：" << green << (linee - 3) / 6 << endl;
			cout << yellow << "账单信息-----------------------------------END" << endl << reast;
			//程序核心代码
			cout << "是否为账单添加数据?" << endl;
			cout << red << "【y】是" << green << "【n】否" << reast << endl;
			cin >> ck;
			if (ck != "n")
			{
				cout << blue << "返回主菜单" << reast << endl;
				system("pause");
				continue;
			}
			else if (ck != "y")
			{
				cout << red << "错误输入" << reast << endl;
				system("pause");
				continue;
			}
			//开始
			cout << "请依次输入以下数据：" << yellow << "交易名称（String）  交易金额（Double）" << endl << reast << "每个参数用" << red << "回车" << reast << "或" << red << "空格" << reast << "隔开。" << endl;
			double money;
			cin >> ck;//交易名称
			cin >> money;//交易金额
			while(true)
			{
				cout << yellow << "请完成以下选择" << reast << endl;
				cout << "1.请选择交易类型:" << endl;
				//交易类型
				cout << yellow << "【a】A类型"
					<< "【b】B类型" <<
					reast << endl;
				string trtype;
				cin >> trtype;
				if (trtype != "a" && trtype != "b")
				{
					cout << red << "重试..." << reast << endl;
					system("pause");
					continue;
				}
				//交易货币
				cout << "2.请选择交易货币" << endl;
				cout << yellow << "【a】CNY(¥)"
					<< "【b】USD($)"
					<< reast << endl;
				string trd;
				cin >> trd;
				if (trd != "a" && trd != "b")
				{
					cout << red << "重试..." << reast << endl;
					system("pause");
					continue;
				}
				break;
			}
			cout << yellow << "正在收集其他信息..." << reast << endl;
			long long z;
			bool newz = false;
			timer = time(0);//获取时间戳
			line = 2;
			linee = 0;
			while (getline(infile, read))
			{
				linee++;
				if (linee == line)
					break;
			}
			long long timerr;
			timerr = atoll((char*)read.data());
			localtime_s(&tm, &timerr);
			std::string month = std::to_string(tm.tm_mon + 1);
			localtime_s(&tm, &timer);
			string monthn = to_string(tm.tm_mon + 1);
			if (month != monthn)
			{
				cout << blue << "月份更新，使用新序号。" << reast << endl;
				newz = true;
			}
			if (newz)
			{
				z = 1;
			}
			else
			{
				linee = 0;
				while (getline(infile, read))
				{
					linee++;
				}
				z = (linee - 3) / 6 + 1;
			}
			timer = time(NULL);
			cout << green << "所有信息已收集完毕。" << reast << endl;
			system("pause");
		}
	}
}