//4. 通讯录系统升级（15分）
//为通讯录添加：
//- 按姓名排序功能（拼音首字母）
//- 分组管理功能（家庭 / 朋友 / 同事）
//- 文件存储联系人数据

#include <iostream>
#include<string>
#define Population 1000
using namespace std;

class Addressbook
{
public:
	//姓名
	string Name;
	//年龄
	int Age;
	//地址
	string Address;
	//电话
	long CellPhone;
	//性别 1 - 男	2 - 女
	int Sex;
};

//设计通讯库类
class Addressbooks
{
public:
	//通讯录中保存的联系人数组
	class Addressbook adsArray[Population];

	//通讯录中当前记录联系人个数
	int Size;
};

//1、添加联系人
void AddPerson(Addressbooks* adss)
{
	if (adss->Size == Population)
	{
		cout << "通讯录已满,无法添加！" << endl;
		return;
	}
	else
	{
		//添加具体联系人

		//姓名
		string name;
		cout << "请输入姓名：" << endl;
		cin >> name;
		adss->adsArray[adss->Size].Name = name;

		//年龄
		int age;
		cout << "请输入年龄：" << endl;
		cin >> age;
		adss->adsArray[adss->Size].Age = age;

		//地址
		string address;
		cout << "请输入地址：" << endl;
		cin >> address;
		adss->adsArray[adss->Size].Address = address;
		
		//电话
		long cellphone;
		cout << "请输入电话：" << endl;
		cin >> cellphone;
		adss->adsArray[adss->Size].CellPhone = cellphone;

		//性别
		cout << "请输入性别：" << endl;
		cout << "1 --- 男" << endl;
		cout << "2 --- 女" << endl;
		int sex = 0;
		while (true)
		{
			cin >> sex;
			if (sex == 1 || sex == 0)
			{
				adss->adsArray[adss->Size].Sex = sex;
				break;
			}
			cout << "输入有误请重试!" << endl;
		}

		//进行更新通讯录的操作
		adss->Size++;

		cout << "添加成功" << endl;
	}
}

//显示联系人
void showAdddressbook(Addressbooks* adss)
{
	if (adss->Size == 0)
	{
		cout << "通讯录为空" << endl;
	}
	else
	{
		for (int i = 0; i < adss->Size; i++)
		{
			cout << "姓名：" << adss->adsArray->Name << "\t";
			cout << "年龄：" << adss->adsArray->Age << "\t";
			cout << "性别：" << (adss->adsArray->Sex == 1 ? "男" : "女") << "\t";
			cout << "电话：" << adss->adsArray->CellPhone << "\t";
			cout << "地址：" << adss->adsArray->Address << endl;
		}
	}
}

//检测联系人是否存在，如果存在，返回联系人所在数组中的具体位置，不存在返回值-1
//参数1  通讯录  参数2  对比姓名
int Detection(Addressbooks* adss, string name)
{
	for (int i = 0; i < adss->Size; i++)
	{
		//找到了用户姓名
		if (adss->adsArray->Name == name)
		{
			return i; //找到了，返回这个人在数组中的下标编号
		}
	}
	return -1; //如果没有遍历到返回-1
}

//删除联系人
void DeleteAddressbooks(Addressbooks* adss)
{
	cout << "请输入你想删除的联系人：" << endl;
	string name;
	cin >> name;

	int ret = Detection(adss, name);

	if (ret != -1)
	{
		for (int i = ret; i < adss->Size; i++)
		{
			adss->adsArray[i] = adss->adsArray[i + 1];
		}
		adss->Size--;
		cout << "删除成功" << endl;
	}
	else
	{
		cout << "查无此人" << endl;
	}
}

//查找联系人
void FindAddressbooks(Addressbooks *adss)
{
	cout << "请输入你要查询的联系人：" << endl;
	string name;
	cin >> name;

	//判断联系人是否在内
	int ret = Detection(adss, name);

	if (ret != -1)//找到联系人
	{
		cout << "姓名：" << adss->adsArray->Name << "\t";
		cout << "年龄：" << adss->adsArray->Age << "\t";
		cout << "性别：" << (adss->adsArray->Sex == 1 ? "男" : "女") << "\t";
		cout << "电话：" << adss->adsArray->CellPhone << "\t";
		cout << "地址：" << adss->adsArray->Address << endl;
	}
	else //未找到联系人
	{
		cout << "查无此人" << endl;
	}
}

//修改联系人
void ModifyAddressbooks(Addressbooks* adss)
{
	cout << "请输入您要修改的联系人：" << endl;
	string name;
	cin >> name;

	int ret = Detection(adss, name);

	if (ret != -1)
	{
		//姓名
		string name;
		cout << "请输入姓名：" << endl;
		cin >> name;
		adss->adsArray[ret].Name = name;

		//年龄
		int age;
		cout << "请输入年龄：" << endl;
		cin >> age;
		adss->adsArray[ret].Name = name;

		//性别
		int sex = 0;
		cout << "请输入你的性别：" << endl;
		cout << "1 --- 男" << endl;
		cout << "2 --- 女" << endl;
		while (true)
		{
			if (sex == 1 || sex == 2)
			{
				adss->adsArray[ret].Sex = sex;
				break;
			}
			cout << "输入有误请重试" << endl;
		}

		//电话
		long cellphone;
		cout << "请输入电话：" << endl;
		cin >> cellphone;
		adss->adsArray[ret].CellPhone = cellphone;

		//地址
		string address;
		cout << "请输入地址：" << endl;
		cin >> address;
		adss->adsArray[ret].Address = address;
	}
	else 
	{
		cout << "未找到联系人" << endl;
	}
}

//清空联系人
void ClearAddressbooks(Addressbooks *adss)
{
	//把通讯录清空
	adss->Size = 0;
	cout << "通讯录已清空" << endl;
}

void Menu()
{
	cout << "***************************" << endl;
	cout << "*****  1、添加联系人  *****" << endl;
	cout << "*****  2、显示联系人  *****" << endl;
	cout << "*****  3、删除联系人  *****" << endl;
	cout << "*****  4、查找联系人  *****" << endl;
	cout << "*****  5、修改联系人  *****" << endl;
	cout << "*****  6、清空联系人  *****" << endl;
	cout << "*****  0、退出通讯录  *****" << endl;
	cout << "***************************" << endl;
}

int main()
{
	Addressbooks adss;
	adss.Size = 0;

	int Input = 0;
	while (true)
	{
		Menu();
		cout << "请选择：";
		cin >> Input;
		switch (Input)
		{
		case 0:
			cout << "欢迎下次使用！" << endl;
			system("pause"); //按任意键继续
			system("cls"); //清屏操作
			return 0;
		case 1:
			AddPerson(&adss);
			system("pause");
			system("cls");
			break;
		case 2:
			showAdddressbook(&adss);
			system("pause");
			system("cls");
			break;
		case 3:
			DeleteAddressbooks(&adss);
			system("pause");
			system("cls");
			break;
		case 4:
			FindAddressbooks(&adss);
			system("pause");
			system("cls");
			break;
		case 5:
			ModifyAddressbooks(&adss);
			system("pause");
			system("cls");
			break;
		case 6:
			ClearAddressbooks(&adss);
			system("pause");
			system("cls");
			break;
		default:
			break;
		}
	}
	

	system("pause");

	return 0;
}