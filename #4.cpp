#include <iostream>
#include <string>
using namespace std;

struct Stinfo
{
    int age;
    bool hasDrivingLicense;
    bool hasRecommending;
};

Stinfo ReadInfo() {
    Stinfo info;
    cout << "How Old are you? ";
    cin >> info.age;
    cout << "Do You has driving license ";
    cin >> info.hasDrivingLicense;
    cout << "Do You has Recommending ";
    cin >> info.hasRecommending;

    return info;
}

bool isAccepted(Stinfo info)
{
    if (info.hasRecommending)
    {
        return true;
    }
    else
    {
        return (info.age > 21 && info.hasDrivingLicense);
    }
}

void PrintResult(Stinfo info)
{
    if (isAccepted(info))

        if (isAccepted(info))
            cout << "Hair" << endl;
        else
        {
            cout << "Rejected" << endl;

        }
}

int main()
{
    PrintResult(ReadInfo()); 
    return 0;
}