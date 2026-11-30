#include <iostream>
#include <string.h>
using namespace std;
char *tudautien(char *s);
char *tucuoicung(char *s);
char *connect(char *s);
//Kết nối từ đầu tiên và từ cuối cùng của chuỗi s, cách nhau bởi một khoảng trắng
int main()
{
    return 0;
}

char *tudautien(char *s) 
{
    char *temp = strcpy(temp, s);
    return strrev(strrchr(strrev(temp), ' ')+1);
}

char *tucuoicung(char *s) 
{
    char *temp = strcpy(temp, s);
    return strrchr(temp, ' ')+1;
}

char *connect(char *s) 
{
    char *first = tudautien(s);
    char *last = tucuoicung(s);
    return strcat(strcat(first, " "), last);
}