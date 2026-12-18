#include<iostream>;
#include<string>;
#define MAX 1000
using namespace std;
struct Person 
{
	string m_name;
	int m_Sex;
	int m_Age;
	string m_Phone;
	string m_Addr;
};
struct AddressBooks
{
	Person personArrray[MAX];
	int m_Size;
};
void showmanu ()
{
	cout << "*****************************" << endl;
	cout << "********1.添加联系人 ********" << endl;
	cout << "********2.显示联系人 ********" << endl;
	cout << "********3.删除联系人 ********" << endl;
	cout << "********4.查找联系人 ********" << endl;
	cout << "********5.修改联系人 ********" << endl;
	cout << "********6.清空联系人 ********" << endl;
	cout << "********0.退出 **************" << endl;
	cout << "*****************************" << endl;
}
void addperson(AddressBooks* abs)
{   if(abs ->m_Size ==MAX)
  {
	cout << "联系人已满" << endl;
  }
else {
	string name;
	cout << "请输入名字" << endl;
	cin >> name;
	abs->personArrray[abs->m_Size].m_name = name;

	int sex =0;
	cout << "请输入性别" << endl;
	cout << "1-----男" << endl;
	cout << "2-----女" << endl;
	while (true)
	{
		cin >> sex;
		if (sex == 1 || sex == 2)
		{	abs->personArrray[abs->m_Size].m_Sex = sex;
		    break;
		}
		cout << "请重新输入" << endl;
	}

	int age =0;
	cout << "请输入年龄" << endl;
	cin >> age;
	abs->personArrray[abs->m_Size].m_Age = age;

	string address;
	cout << "请输入地址" << endl;
	cin >> address;
	abs->personArrray[abs->m_Size].m_Addr = address;

	string phone;
	cout << "请输入电话" << endl;
	cin >> phone;
	abs->personArrray[abs->m_Size].m_Phone = phone;

	abs->m_Size++;
	cout << "已添加成功" << endl;
	system("pause");
	system("cls");
    }
}
void showperson(AddressBooks* abs)
{
	if (abs->m_Size == 0) { cout << "通讯录为空" << endl; system("pause");system("cls"); }
	else 
	{
		for (int i = 0;i < abs->m_Size;i++)
		{
			cout << "姓名：" << abs->personArrray[i].m_name << "\t";
			cout << "性别:" << (abs->personArrray[i].m_Sex == 1 ? "男" : "女") << "\t";
			cout << "年龄:" << abs->personArrray[i].m_Age << "\t";
			cout << "电话:" << abs->personArrray[i].m_Phone << "\t";
			cout << "地址:" << abs->personArrray[i].m_Addr << "\t" << endl;
		}
		system("pause");
		system("cls");
    }
}
int isexist(AddressBooks* abs, string name)
{
	for (int i = 0; i < abs->m_Size;i++)
	{
		if (abs->personArrray[i].m_name == name)
		{
			return i;
		}
	}
	return -1;
}
void deleteperson(AddressBooks* abs)
{
	cout << "请输入想要删除的人" << endl;
	string name;
	cin >> name;
	int ret = isexist(abs, name);
	if (ret != -1)
	{for(int i =ret ;i<abs ->m_Size ;i++)
	   {
		abs->personArrray[i] = abs->personArrray[i + 1];
	    }
	abs->m_Size--;
	cout << "删除成功" << endl;
	}
	else { cout << "查无此人" << endl; }
	system("pause");
	system("cls");
}
void findperson(AddressBooks* abs)
{
	cout << "请输入要查找的人的姓名" << endl;
	string name;
	cin >> name;
	int ret = isexist(abs, name);
	if (ret != -1)
	{
		cout << "姓名：" << abs->personArrray[ret].m_name << "\t";
		cout << "性别:" << (abs->personArrray[ret].m_Sex == 1 ? "男" : "女") << "\t";
		cout << "年龄:" << abs->personArrray[ret].m_Age << "\t";
		cout << "电话:" << abs->personArrray[ret].m_Phone << "\t";
		cout << "地址:" << abs->personArrray[ret].m_Addr << "\t";
	}
	else { cout << "查无此人" << endl; }
	system("pause");
	system("cls");
}
void modifyperson(AddressBooks* abs)
{
	cout << "请输入修改人姓名" << endl;
	string name;
	cin >> name;
	int ret = isexist(abs, name);
	if (ret != -1)
	{
		string name;
		cout << "请输入名字" << endl;
		cin >> name;
		abs->personArrray[ret].m_name = name;

		int sex = 0;
		cout << "请输入性别" << endl;
		cout << "1-----男" << endl;
		cout << "2-----女" << endl;
		while (true)
		{
			cin >> sex;
			if (sex == 1 || sex == 2)
			{
				abs->personArrray[ret].m_Sex = sex;
				break;
			}
			cout << "请重新输入" << endl;
		}

		int age = 0;
		cout << "请输入年龄" << endl;
		cin >> age;
		abs->personArrray[ret].m_Age = age;

		string address;
		cout << "请输入地址" << endl;
		cin >> address;
		abs->personArrray[ret].m_Addr = address;

		string phone;
		cout << "请输入电话" << endl;
		cin >> phone;
		abs->personArrray[ret].m_Phone = phone;

		cout << "修改成功" << endl;
    }
	else { cout << "查无此人" << endl; }
	system("pause");
	system("cls");
}
void cleanperson(AddressBooks* abs)
{
	abs->m_Size = 0;
	cout << "通讯录已清空" << endl;
	system("pause");
	system("cls");
}

int main() {
	AddressBooks abs;
	int number = 0;
	abs.m_Size = 0;
	while(true)
	{
		showmanu();
		cin >> number;
		switch (number)
		{
		case 1:addperson(&abs);
			break;
		case 2:showperson(&abs);
			break;
		case 3:deleteperson(&abs);
			break;
		case 4:findperson(&abs);
			break;
		case 5:modifyperson(&abs);
			break;
		case 6:cleanperson(&abs);
			break;
		case 0:cout << "欢迎下次使用" << endl;
			system("pause");
			return 0;
			break;
		default:
			break;
		}
	}
	system("pause");
	return 0;
}