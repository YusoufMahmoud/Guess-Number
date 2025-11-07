#include <iostream>
#include<algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    cout<<"Welcome To Guess Number Game !"<<endl;
    cout<<" "<<endl;
    cout<<"You Have To Guess Number Between 1 To 100 You Will Have Limted Choise Base On Level .Good Luck"<<endl;
    cout<<" "<<endl;
    int diff;
    cout<<"Enter The Diffcutly "<<endl;
    cout<<" "<<endl;
    cout<<" 1 Easy "<<" "<<" 2 Medium "<<" "<<" 3 Hard "<<" "<<" 0 End The Game "<<endl;
    cin>>diff;
    srand(time(0));
    int secret = rand()%100 + 1;
    if(diff==1)
    {
        cout<<"You Have 10 Choices Find The Secret Number Between 1 To 100 "<<endl;
        int test;
        test=10;
        while(test!=0)
        {
            bool m=0;
            cout<<" "<<endl;
            int number;
            cout<<"Enter Your Number : ";
            cin>>number;
            cout<<" ";
            if(number>secret)
            {
                cout<<"The Secret Number Less Than Your Number"<<endl;
                cout<<" ";
                cout<<"Try Again "<<endl;
            }
            else if(number<secret)
            {
                cout<<"The Secret Number Greater Than Your Number"<<endl;
                cout<<" ";
                cout<<"Try Again "<<endl;
            }
            else
            {
                m=1;
                cout<<"You Win"<<endl;
                break;
            }

            if(!m)
            {
                test--;
                cout<<"Your Choise Is : "<<test<<endl;
            }
            else
            {
                break;
            }
        }
    }
    else if(diff==2)
    {
        cout<<"You Have 7 Choices Find The Secret Number Between 1 to 100 "<<endl;
        cout<<" "<<endl;
        int test;
        test=7;
        while(test!=0)
        {
            bool m=0;
            cout<<" "<<endl;
            int number;
            cout<<"Enter Your Number : ";
            cin>>number;
            cout<<" ";
            if(number>secret)
            {
                cout<<"The Secret Number Less Than Your Number"<<endl;
                cout<<" ";
                cout<<"Try Again "<<endl;
            }
            else if(number<secret)
            {
                cout<<"The Secret Number Greater Than Your Number"<<endl;
                cout<<" ";
                cout<<"Try Again "<<endl;
            }
            else
            {
                m=1;
                cout<<"You Win"<<endl;
                break;
            }
            if(!m)
            {
                test--;
                cout<<"Your Choise Is : "<<test<<endl;
            }
            else
            {
                break;
            }
        }
    }
    else if(diff==3)
    {
        cout<<"You Have 5 Choices Find The Secret Number Between 1 To 100 "<<endl;
        cout<<" "<<endl;
        int test;
        test=5;
        while(test!=0)
        {
            bool m=0;
            cout<<" "<<endl;
            int number;
            cout<<"Enter Your Number : ";
            cin>>number;
            cout<<" ";
            if(number>secret)
            {
                cout<<"The Secret Number Less Than Your Number"<<endl;
                cout<<" ";
                cout<<"Try Again "<<endl;
            }
            else if(number<secret)
            {
                cout<<"The Secret Number Greater Than Your Number"<<endl;
                cout<<" ";
                cout<<" Try Again "<<endl;
            }
            else
            {
                m=1;
                cout<<"You Win"<<endl;
                break;
            }
            if(!m)
            {
                test--;
                cout<<"Your Choise Is : "<<test<<endl;
            }
            else
            {
                break;
            }
        }
    }
    else
    {
        cout<<" End The Game "<<endl;
        cout<<" ";
    }
    return 0;
}
