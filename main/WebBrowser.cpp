#include "WebBrowser.h"

void WebBrowser::visit(const std::string& url)
{
    if (!realUrl.empty())
    {
        backHistory.push(realUrl);
    }
    realUrl = url;
    forwardHistory.clear();
    std::cout << "Visiting: " <<realUrl << std::endl;
}

std::string WebBrowser::back()
{
    if (!backHistory.isEmpty())
	{
		forwardHistory.push(realUrl);
		realUrl = backHistory.top();
		backHistory.pop();
		return realUrl;
	}
    else
    {
        std::cout << "No back history" << std::endl;
        return realUrl;
    }
}

std::string WebBrowser::forward()
{
    if(!forwardHistory.isEmpty())
	{
		backHistory.push(realUrl);
		realUrl = forwardHistory.top();
		forwardHistory.pop();
		return realUrl;
	}
	else
	{
		std::cout << "No forward history" << std::endl;
		return realUrl;
	}
}

void WebBrowser::showHistory()
{
	std::cout<<"=============================="<<std::endl;
	std::cout<<"Real URL: "<<(realUrl.empty()?"None":realUrl) << std::endl;
	std::cout<<"Back History: " << std::endl;
	backHistory.show();
	std::cout<<"Forward History: " << std::endl;
	forwardHistory.show();
	std::cout<<"=============================="<<std::endl;
}
