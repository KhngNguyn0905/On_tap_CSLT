#include <iostream>
#include <string.h>
using namespace std;
char *tudautien(char *s);
//Tìm từ đầu tiên trong chuỗi s
int main()
{
    return 0;
}

char *tudautien(char *s) 
{
    char *temp = strcpy(temp, s);
    return strrev(strrchr(strrev(temp), ' ')+1);
}