#pragma once
#include <iostream>

class Object {
protected:
    static int count;

public:
    Object();
    Object(const Object& obj);
    virtual ~Object();

    static int getCount();
};