#ifndef REQUEST_HPP
# define REQUEST_HPP

#include <iostream>
#include <map>

class Request {

    private:

        std::string _method;
        std::map<std::string, std::string> _headers;
        std::string _body;

    public:

        Request();
        Request(const Request& other);
        Request& operator=(const Request& other);
        ~Request();

        std::string getMethod(void) const;
        std::map<std::string, std::string> getHeaders(void) const;
        std::string getBody(void) const;

};

#endif