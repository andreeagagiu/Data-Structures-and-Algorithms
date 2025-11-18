#include <stdio.h>
#include <string.h>
#include <stdlib.h>


struct Student
{
    char nume[1000];
    int v[1000];
};

float calc_medie(int n, int v[100])
{
    float medie=0;
    for(int i=0; i<n; i++)
    {
        medie=medie+v[i];
    }
    medie=medie/n;
    return medie;
}

int integralist(int n, int v[])
{
    for(int i=0; i<n; i++)
    {
        if(v[i] < 5)
        {
            return 0;
        }
    }
     return 1;
}

int main()
{
    int m,n,p;
    scanf("%d %d %d\n", &m,&n,&p);
    struct Student student[m];
    struct Student max;
    int nr=0;
    for(int i=0; i<m; i++)
    {
        scanf("%[^\n]\n", student[i].nume);
        
        for(int j=0; j<n; j++)
        {
            scanf("%d ", &student[i].v[j]);
        }
    }
    for(int k=0; k<n;k++)
    {
        max.v[k]=0;
    }
    
     for(int i=0; i<m; i++)
    {
        if((calc_medie(n,student[i].v) >= 8) && integralist(n,student[i].v)==1)
        {
            nr++;
            if(calc_medie(n,max.v)<calc_medie(n,student[i].v))
            {
                max=student[i];
            }
            
        }
    }
    nr=nr-1;
    if(p<nr)
    {
        printf("%d\n%s %.2f", p, max.nume, calc_medie(n,max.v) );
    }
   else
        printf("%d\n%s %.2f",nr, max.nume, calc_medie(n,max.v) );
    return 0;
}