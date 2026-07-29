// ============================================================
// FILE: include/FileUtils.hpp
// ============================================================
#pragma once
#include<bits/stdc++.h>
using namespace std;

namespace FileUtils {

    // check if file exists
    bool fileExists(const string &path) {
        ifstream f(path);
        return f.good();
    }

    // read entire file into a string
    string readFile(const string &path) {
        ifstream f(path);
        if(!f.is_open()) return "";
        return string(istreambuf_iterator<char>(f), istreambuf_iterator<char>());
    }

    // write string content to file, returns true on success
    bool writeFile(const string &path, const string &content) {
        ofstream f(path);
        if(!f.is_open()) return false;
        f<<content;
        return true;
    }

    // get file extension (e.g. "file.txt" -> "txt")
    string getExtension(const string &path) {
        size_t pos=path.rfind('.');
        if(pos==string::npos) return "";
        return path.substr(pos+1);
    }

    // get filename from full path (e.g. "/dir/file.txt" -> "file.txt")
    string getFilename(const string &path) {
        size_t pos=path.find_last_of("/\\");
        if(pos==string::npos) return path;
        return path.substr(pos+1);
    }

} // namespace FileUtils