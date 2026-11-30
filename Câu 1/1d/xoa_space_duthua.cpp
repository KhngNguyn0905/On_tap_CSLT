#include <iostream>
#include <string.h>
using namespace std;
char *xoa_space_duthua(char *s);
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