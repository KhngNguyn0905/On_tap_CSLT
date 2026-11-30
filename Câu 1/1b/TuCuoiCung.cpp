#include <iostream>
#include <string.h>
using namespace std;
char *tucuoicung(char *s);
//Tìm từ cuối cùng trong chuỗi s
int main()
{
    return 0;
}

char *tucuoicung(char *s) 
{
    char *temp = strcpy(temp, s);
    return strrchr(temp, ' ')+1;
}