#include "String.h"

String::String() {
    data = "";
}

String::String(const string& str) {
    data = str;
}

String::String(const String& other) {
    data = other.data;
}

String::~String() {
}

int String::get_length() {
    return data.length();
}

string String::get_data() {
    return data;
}



RString::RString() : String() {
}

RString::RString(const string& str) : String(str) {
}

RString::RString(const RString& other) : String(other) {
}

RString::~RString() {
}


void RString::shift_right() {
    
    if (data.length() <= 1) {
        return;
    }

    
    char last_char = data.back();
    
    data.pop_back();
    

    data.insert(data.begin(), last_char);
}