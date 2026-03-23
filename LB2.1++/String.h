#pragma once
#include <string>

using namespace std;


class String {
protected: 
    string data;

public:
   
    String();
    String(const string& str);
    String(const String& other);
    ~String();

    
    int get_length();

   
    string get_data();
};


class RString : public String {
public:
   
    RString();
    RString(const string& str);
    RString(const RString& other);
    ~RString();

    
    void shift_right();
};