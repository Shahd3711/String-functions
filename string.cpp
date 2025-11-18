#include <iostream>
using namespace std;
#define BATGURL37 ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

int len(char *s)
{
    int i=0;
    while(s[i]!='\0')
        i++;
    return i;
}
int cmp(char *s1, char *s2)
{
    int i=0;
    while(s1[i]!='\0'&&s2[i]!='\0')
    {
        if(s1[i]<s2[i])
            return -1;
        else if(s1[i]>s2[i])
            return s1[i]-s2[i];
        i++;
    }
    if(s1[i]=='\0'&&s2[i]=='\0')
        return 0;
}
void cp(char *s1, char *s2)
{
    int i=0;
    while(s2[i]!='\0')
        s1[i]=s2[i], i++;
    s1[i]='\0';
}
void to_lower(char *s)
{
    int i=0;
    while(s[i]!='\0')
    {
        if(s[i]>='A' && s[i]<='Z')
            s[i]=s[i]+32;
        i++;
    }
}
void to_upper(char *s)
{
    int i=0;
    while(s[i]!='\0')
    {
        if(s[i]>='a' && s[i]<='z')
            s[i]=s[i]-32;
        i++;
    }
}
void concat(char *s1, char *s2)
{
    int i=0, j=0;
    while(s1[i]!='\0')
        i++;
    while(s2[j]!='\0')
        s1[i]=s2[j], i++, j++;
    s1[i]='\0';
}

int main()
{
    BATGURL37;
    char arr1[]={'S', 'h', 'a', 'h', 'd', ' ', '\0'};
    char arr2[]={'M', 'o', 's', 't', 'a', 'f', 'a', '\0'};
    cout<<cmp(arr1, arr2)<<endl;
    cout<<len(arr1)<<endl;
    cout<<len(arr2)<<endl;
    concat(arr1, arr2);
    cout<<arr1<<endl;
    cout<<len(arr1)<<endl;
    to_upper(arr1);
    cout<<arr1<<endl;
    to_lower(arr1);
    cout<<arr1<<endl;
    cp(arr1, arr2);
    cout<<arr1<<" "<<arr2<<endl;
    cout<<cmp(arr1, arr2)<<endl;
    char ar1[]={'S', 'h', 'a', 'h', 'd', ' ', '\0'};
    char ar2[]={'S', 'h', 'a', 'h', ' ', '\0'};
    cout<<cmp(ar1, ar2)<<endl;
    return 0;
}
