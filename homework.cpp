#include<iostream>
using namespace std;
struct student
{
    char xuehao[20];
    char name[20];
    double shuxue;
    double yingyu;
    double jisuanji;
    int total;
    int average;
}students[10];
int main()
{
    cout << "Please input the student information:" << endl;
   for(int i=0;i<10;i++)
   {
       cout << "学生" << i+1 << ":" << endl;
       cout << "学号: ";
       cin >> students[i].xuehao;
       cout << "姓名: ";
       cin >> students[i].name;
       cout << "数学: ";
       cin >> students[i].shuxue;
       cout << "英语: ";
       cin >> students[i].yingyu;
       cout << "计算机: ";
       cin >> students[i].jisuanji;
       students[i].total = students[i].shuxue + students[i].yingyu + students[i].jisuanji;
       students[i].average = students[i].total / 3;
   }
   for(int i=0;i<9;i++)
   {
    for(int j=0;j<9-i;j++)
    {
        if(students[j].total < students[j+1].total)
        {
            student temp = students[j];
            students[j] = students[j+1];
            students[j+1] = temp;
        }
    }
   }
   for(int i=0;i<10;i++)
   {
       cout << "学生" << i+1 << ":" << endl;
       cout << "学号: " << students[i].xuehao << endl;
       cout << "姓名: " << students[i].name << endl;
       cout << "数学: " << students[i].shuxue << endl;
       cout << "英语: " << students[i].yingyu << endl;
       cout << "计算机: " << students[i].jisuanji << endl;
       cout << "总分: " << students[i].total << endl;
       cout << "平均分: " << students[i].average << endl;
       cout << "-------------------------" << endl;
   }
   return 0;
}