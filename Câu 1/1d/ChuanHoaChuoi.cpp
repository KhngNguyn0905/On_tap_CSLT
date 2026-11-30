#include <iostream>
#include <string.h>
#include <ctype.h>
using namespace std;
char *xoa_space_duthua(char *s);
char *chuanhoachuoi(char *s);
int main()
{
    return 0;
}

char *xoa_space_duthua(char *s)
{
    for(int i = 0; i < strlen(s); i++) 
    {
        if (s[i] == 32 && s[i+1] == 32) 
        {
            strcpy(s+i--, s+i+1);
        }
    }
    if (s[0] == ' ') strcpy(s, s+1);
    if (s[strlen(s)-1] == ' ') s[strlen(s) - 1] = '\0';
    return s;
}

char *chuanhoachuoi(char *s)
{
    char *temp = s;
    xoa_space_duthua(temp);
    temp[0] = toupper(temp[0]);
    for(int i = 1; i < strlen(temp); i++)
    {
        if (temp[i] == ' ') temp[i+1] = toupper(temp[i+1]);
        else temp[i] = tolower(temp[i]);
    }
    return temp;
}