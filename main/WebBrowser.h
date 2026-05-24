#pragma once
#include <iostream>
#include <stdexcept>
#include <string>
#include "MyStack.h"
class WebBrowser
{
	MyStack<std::string> backHistory;
	MyStack<std::string> forwardHistory;
	std::string realUrl;
public:
	void visit(const std::string& url);
    std::string back();
	std::string forward();
	void showHistory();
	
};

