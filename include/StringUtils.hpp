#pragma once
#include<bits/stdc++.h>
using namespace std;

namespace StringUtils {

    // split string by delimiter
    vector<string> split(const string &s, char delim) {
        vector<string> res;
        stringstream ss(s);
        string token;
        while(getline(ss, token, delim))
            res.push_back(token);
        return res;
    }

    // remove leading and trailing spaces
    string trim(const string &s) {
        int l=0, r=(int)s.size()-1;
        while(l<=r && s[l]==' ') l++;
        while(r>=l && s[r]==' ') r--;
        return s.substr(l, r-l+1);
    }

    // convert to lowercase
    string toLower(string s) {
        for(char &c: s) c=tolower(c);
        return s;
    }

    // convert to uppercase
    string toUpper(string s) {
        for(char &c: s) c=toupper(c);
        return s;
    }

    // replace all occurrences of 'from' with 'to'
    string replaceAll(string s, const string &from, const string &to) {
        size_t pos=0;
        while((pos=s.find(from, pos))!=string::npos) {
            s.replace(pos, from.size(), to);
            pos+=to.size();
        }
        return s;
    }

    // check if string starts with prefix
    bool startsWith(const string &s, const string &prefix) {
        return s.size()>=prefix.size() && s.substr(0, prefix.size())==prefix;
    }

    // check if string ends with suffix
    bool endsWith(const string &s, const string &suffix) {
        return s.size()>=suffix.size() && s.substr(s.size()-suffix.size())==suffix;
    }

} // namespace StringUtils
