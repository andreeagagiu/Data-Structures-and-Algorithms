#include <iostream>
#include <vector>
#include<cstring>

using namespace std;

class Elev{
public:
    string nume;
    string prenume;
    vector<int> v;
public:
    Elev()
    {}
    Elev(string nume, string prenume, vector<int> v)
    {
        this->nume=nume;
        this->prenume=prenume;
        this->v=v;
    }
    double calcMedie()
    {
        double s=0;
        for(int i=0; i<v.size();i++)
        {
            s=s+v[i];
        }
        return double(s)/5.0;
    }
    int esteIntegralist()
    {
        int ok =0;
        for(int i=0; i<v.size(); i++)
        {
            if(v[i]>=5)
             ok++;
        }
       
       if(ok==5)
       {
           return 1;
       }
       else return 0;
    }
};

int main()
{
    
    int n;
    cin>>n;
    vector<Elev> e;
    string nume,prenume;
    int nota;
    vector <int> v;
    int nr_burse_performanta=0;
    int nr_burse_merit=0;
    for(int i=0; i<n; i++)
    {
        cin>>nume >>prenume;
        for(int j=0; j<5;j++)
        {
            cin>>nota;
            v.push_back(nota);
        }
        e.push_back(Elev(nume,prenume,v));
        v.clear();
    }
    for(int i=0; i<n; i++)
    {
      
        if(e[i].calcMedie()>=9.80 && e[i].esteIntegralist())
        {
            nr_burse_performanta++;
        }
        if(e[i].calcMedie()>=8 && e[i].calcMedie()<9.80 && e[i].esteIntegralist())
        {
            nr_burse_merit++;
        }
    }
    cout<< nr_burse_merit <<" "<<nr_burse_performanta;
    
    
    
    
    
    
    
    
   return 0; 
}