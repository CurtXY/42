#include "Request.hpp"

Request::Request() {}

Request::Request(const Request& other) {}

Request& Request::operator=(const Request& other) {}

Request::~Request() {}

std::string Request::getMethod(void) const {
    return (_method);
}

std::map<std::string, std::string> Request::getHeaders(void) const {
    return (_headers);
}

std::string Request::getBody(void) const {
    return (_body);
}