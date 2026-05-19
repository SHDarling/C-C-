#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name = "SH";
    int age = 19;
    double height = 183.0;

    cout << "===== 基础中文输出测试 =====" << endl;
    cout << "你好！我是" << name << "，今年" << age << "岁" << endl;
    cout << "身高：" << height << "cm" << endl;
    cout << "这是一段包含中文标点：，。！？的测试" << endl;

    return 0;
}