#pragma once

class Task {
private:
    double first;
    double second;

public:

    double GetFirst() const { return first; }
    double GetSecond() const { return second; }

    bool SetFirst(double value);
    bool SetSecond(double value);

    //обовязкові методи
    bool Init(double f, double s);
    void Read();
    void Display() const;

    double Calculate() const;
};

Task makeTask(double f, double s);