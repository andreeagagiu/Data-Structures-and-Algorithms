#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    string cuv;
    vector<string>text;
    while(cin >> cuv)
    {
        text.push_back(cuv);
    }
    for(int i=text.size()-1; i>=0; i--)
    {
        cout<<text[i];
    }
    
    
    return 0;
}