// ============================================================
// FILE: include/TimeUtils.hpp
// ============================================================
#pragma once
#include<bits/stdc++.h>
using namespace std;

namespace TimeUtils {

    // get current time as formatted string: "YYYY-MM-DD HH:MM:SS"
    string getCurrentTime() {
        time_t now=time(nullptr);
        char buf[20];
        strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", localtime(&now));
        return string(buf);
    }

    // high-precision timer (milliseconds)
    struct Timer {
        chrono::high_resolution_clock::time_point startTime;

        void start() {
            startTime=chrono::high_resolution_clock::now();
        }

        // returns elapsed time in milliseconds
        double elapsed() {
            auto now=chrono::high_resolution_clock::now();
            return chrono::duration<double, milli>(now-startTime).count();
        }

        void printElapsed(const string &label="Elapsed") {
            cout<<label<<": "<<elapsed()<<" ms"<<endl;
        }
    };

} // namespace TimeUtils