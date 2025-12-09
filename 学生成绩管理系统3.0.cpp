#include<iostream>
#include<iomanip>
#include<fstream>
#include<cstring>
#include<windows.h>
using namespace std;

struct student
	{
		char num[12];
		char name[20]; 
		float score[5];
	}stud[7];

void output()
{
	cout<<"学号"<<setw(12)<<"名字"<<setw(13)<<"数学 "<<"英语 "<<"程序 "<<"物理 "<<"平均分"<<endl; 
	for(int i=0;i<6;i++)
	{
		cout<<stud[i].num<<" "<<left<<setw(11)<<stud[i].name; //先通过外层循环输出名字和学号 
		for(int j=0;j<=4;j++)
		{
			cout<<" "<<stud[i].score[j]<<"  ";//内层循环输出成绩 
		}
		cout<<endl;
	}
}

void pinjun()
{
	for(int i=0;i<6;i++)
	{
		for(int j=0;j<4;j++)
		{
			stud[i].score[4]+=stud[i].score[j];//累加求总的后再通过除以科目数 
		}
		stud[i].score[4]/=4;//得出平均值 
	}
}

void daochu()
{
	ofstream outfile;
	outfile.open("C:\\Users\\19116\\Desktop\\作业\\学生成绩管理系统3.0\\chengji2.txt");//使用绝对路径这里可以用直接的地址，记得单独一个/前要加/ 
	outfile<<"学号"<<setw(12)<<"名字"<<setw(13)<<"数学 "<<"英语 "<<"程序 "<<"物理 "<<"平均分"<<endl;
	for(int i=0;i<6;i++)
	{
		outfile<<stud[i].num<<" "<<left<<setw(12)<<stud[i].name;//外层循环导出学号和名字 
		for(int j=0;j<=4;j++)
		{
			outfile<<" "<<stud[i].score[j]<<" ";//内层循环导出成绩 
		}
		outfile<<endl;
	}
	outfile<<setw(25)<<" ";
	for(int k=0;k<5;k++)
	{
		outfile<<setw(4)<<int(stud[6].score[k]);
	} 
	outfile.close();
}

void chaxun()
{
	char cha[20];
	cout<<"请输入你想要查询的学号或者姓名"<<endl;//输入学号或姓名即可 
	cin>>cha;
	int count=0;
	for(int i=0;i<6;i++)
	{
		if(strcmp(stud[i].num,cha)==0)
		{
			cout<<"查询到"<<cha<<"的信息"<<endl;
			cout<<"学号"<<setw(12)<<"名字"<<setw(13)<<"数学 "<<"英语 "<<"程序 "<<"物理"<<endl; 
			cout<<stud[i].num<<" "<<left<<setw(11)<<stud[i].name;
			for(int j=0;j<4;j++)
			{
				cout<<" "<<stud[i].score[j]<<"  ";
			} 
			cout<<endl;
		}
		else if(strcmp(stud[i].name,cha)==0)
		{
			cout<<"查询到"<<cha<<"的信息"<<endl;
			cout<<"学号"<<setw(12)<<"名字"<<setw(13)<<"数学 "<<"英语 "<<"程序 "<<"物理"<<endl; 
			cout<<stud[i].num<<" "<<left<<setw(11)<<stud[i].name;
			for(int j=0;j<4;j++)
			{
				cout<<" "<<stud[i].score[j]<<"  ";
			} 
			cout<<endl;
		}
		else
		{
			count++;
		}
	}
	if(count==6)
	{
		cout<<"未查询到"<<endl;
	}
}

void max()
{
	float maxpinjun=0;
	int peo;
	for(int i=1;i<5;i++)
	{
		maxpinjun=maxpinjun<stud[i-1].score[4]?stud[i-1].score[4]:maxpinjun;//三目运算得出最大的平均成绩 
		if(maxpinjun<stud[i].score[4])
		peo=i+1;
	}
	cout<<stud[peo].num<<" "<<left<<setw(9)<<stud[peo].name<<"平均分:"<<maxpinjun<<endl; 
}

void subject()
{
	cout<<"数学"<<setw(8)<<"英语"<<setw(8)<<"程序"<<setw(5)<<"物理"<<setw(10)<<"平均分"<<endl; 
	for(int i=0;i<5;i++)
	{
		stud[6].score[i]=0;
		for(int j=0;j<6;j++)
		{
			stud[6].score[i]+=stud[j].score[i];
		}
		stud[6].score[i]/=6;
		cout<<stud[6].score[i]<<" ";
	}
	cout<<endl;
}
	
	
int main()
{	
	cout<<"欢迎来到学生成绩管理系统3.0"<<endl;
	cout<<"小组成员：林星强 徐高强 黄伟杰"<<endl;
	cout<<"林星强 20251003177 负责:全部"<<endl;
	cout<<"徐高强 20251003279 负责:躺"<<endl;
	cout<<"黄伟杰  负责:躺"<<endl; 
	cout<<"请输入选择功能(0-6)"<<endl;
	cout<<"若所需有平均分则需先输入2"<<endl;
	cout<<"0:退出"<<endl;
	cout<<"1:输出成绩"<<endl;
	cout<<"2:计算每人平均成绩"<<endl;
	cout<<"3:导出文件" <<endl;
	cout<<"4:查询"<<endl; 
	cout<<"5:查出最高平均分"<<endl;
	cout<<"6:每科平均分"<<endl;
	cout<<"请输入数字"<<endl;
	
	ifstream infile;
	infile.open("C:\\Users\\19116\\Desktop\\作业\\学生成绩管理系统3.0\\chengji1.txt");//一开始直接导入文件，懒得再搞一个函数，这里也是用绝对路径 
	int i,j;
	for(i=0;i<6;i++)
	{
		infile>>stud[i].num>>stud[i].name;
		for(j=0;j<4;j++)
		{
			infile>>stud[i].score[j];
//			cout<<stud[i].score[j];
		}
//		cout<<stud[i].num<<stud[i].name; 
	}
	
	
	int choose=0;
	cin>>choose;
	if(choose==0)
	{
		return 0;
	}
	while(choose!=0)
	{
		switch(choose)
		{
			case 1:output();break;
			case 2:pinjun();break;
			case 3:daochu();break;
			case 4:chaxun();break;
			case 5:max();break;
			case 6:subject();break;
		}
		choose=0;
		infile.close();
		system("pause");//这里可以按随便一个键继续进行下一步 
		system("CLS");//实现清屏 
	}
	main();
 } //tips:这里还是有点小bug，按5后按6会那个对齐失效 ，还有那个导出的科目会乱码，我也不知道为啥 
