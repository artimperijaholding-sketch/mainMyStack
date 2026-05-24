
#include"MyStack.h"
#include"WebBrowser.h"
#include <iostream>
using std::cout;
using std::cin;                              
using std::endl;
#define A 0
int polskaArifmetika(std::string line)
{
    MyStack<int> stack;
    int result = 0;
    for (int i = 0; i < line.length(); i++)
    {
        if (isdigit(line[i]))
        {
			stack.push(line[i]-'0');
			//cout<<stack.top() << endl;
        }
        else if (line[i]=='+')
        {
            result = stack.top();
            stack.pop();
			result += stack.top();
			stack.pop();
			stack.push(result);
            //cout<<stack.top() << endl;
		}
        else if (line[i]=='-')
        {
            result = stack.top();
            stack.pop();
			result = stack.top()-result;
			stack.pop();
			stack.push(result);
            //cout << stack.top() << endl;
		}
        else if (line[i]=='*')
        {
            result = stack.top();
            stack.pop();
			result *= stack.top();
			stack.pop();
			stack.push(result);
            //cout << stack.top() << endl;
		}
        else if (line[i] == '/')
        {
            result = stack.top();
            if (result == 0) {return 0; break;}
            stack.pop();
			result = stack.top()/result;
			stack.pop();
			stack.push(result);
            //cout << stack.top()<<endl;
		}
       
    }
    if (stack.isEmpty()) return 0;
    return stack.top();
}
int main()
{
#if A==0
    cout<<polskaArifmetika("4 5 7 2 + - *")<<endl;
    cout<<polskaArifmetika("3 4 + 2 * 7 /") << endl;
    cout<<polskaArifmetika("5 7 + 6 2 - *") << endl;
    cout<<polskaArifmetika("4 2 3 5 1 - + * +") << endl;
    cout<<polskaArifmetika("4 2 + 3 5 1 - * +") << endl;
#elif A==1
    int menu;
    WebBrowser chrome;
    do {
        cout<<"==============================="<<endl;
        cout<<"1.Visit"<<endl;
        cout<<"2.Back"<<endl;
		cout<<"3.Forward"<<endl;
        cout<<"4.Show History"<<endl;
		cout<<"0.Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>menu;
        cin.ignore();
        switch (menu)
        {
        case 1:
        {
			std::string url;
			cout<<"Enter URL: ";
			getline(cin, url);
			chrome.visit(url);
			break;
        }
        case 2:
        {
			cout<<chrome.back()<<endl;            
			break;
        }
        case 3:
        {
			cout<<chrome.forward()<<endl;
			break;
        }
        case 4:
        {
			chrome.showHistory();
			break;
        }
        }
    }while(menu!=0);
#endif
    return 0;
}

