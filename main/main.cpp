
#include"MyStack.h"
#include"WebBrowser.h"
#include <iostream>

int main()
{
    WebBrowser chrome;
    chrome.visit("google.com");
    chrome.visit("viks.com");
	chrome.visit("macdonald.com");
	chrome.visit("github.com");
    chrome.showHistory();
    std::cout<<"==============================="<<std::endl;
    chrome.back();
    chrome.back();
    chrome.showHistory();
    std::cout << "===============================" << std::endl;
    chrome.forward();
    chrome.forward();
	chrome.showHistory();

    return 0;
}

