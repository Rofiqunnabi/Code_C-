#include <bits/stdc++.h>
using namespace std;
int main()
{

    map<int, string > studentMp;
    studentMp.insert({101, "Rajowan", });
    cout << studentMp[101] << endl;
    studentMp[103] = "suba";
    cout << studentMp[103] << endl;
    for (map<int, string>::iterator it = studentMp.begin(); it != studentMp.end(); it++)
    {
        std::cout << it->first << " " << it->second << std::endl;
    }

    for (auto it = studentMp.begin(); it != studentMp.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }

    for (auto it : studentMp)
    {
        cout << it.first << " " << it.second << endl;
    }
    if (studentMp.count(118))
    {
        cout << "sudent exiest" << endl;
    }
    else
    {
        cout << "sudent doesn't exiest" << endl;
    }
    if (studentMp.count(101))
    {
        cout << "sudent exiest" << endl;
    }
    else
    {
        cout << "sudent doesn't exiest" << endl;
    }
}