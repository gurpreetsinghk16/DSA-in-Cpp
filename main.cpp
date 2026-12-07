#include <iostream>
using namespace std;
int main()
{
    // int a,b;

    // cout<<"enter the number one"<<endl;
    // cin>>a;
    // cout<<"enter the number second"<<endl;
    // cin>>b;

    // if (a>b)
    // {
    //     cout<<"A is greater"<< endl;

    // }
    // else{
    //     cout<< "B is greater" << endl;
    // }
    // cout<< "thans bro"<<endl;

    // int a;
    // cout << "enter your value" << endl;
    // cin >> a;

    // if (a > 0)
    // {
    //     cout << "A is positive";
    // }
    // else if (a < 0)
    // {
    //     cout << "A is negative" << endl;
    // }
    // else{
    //     cout<<"A is zero";
    // }

    // int n ;
    // cout<<"enter a number ";
    // cin>>n;
    // int i =1;
    //  int sum=0;
    // while (i <= n)
    // {
    //   cout<<i<<" ";
    //   i = sum+n;
    // }

    int n;
    cout<<"enter a number ";
    cin>>n;

    int i = 2;
    int sum = 0;

    while(i<=n){
        sum = sum+i;
        i = i+2;
    }
    cout<<"value of sum is "<<  sum  << endl;
}