/*
    Author: Zhao Zhang
    Course: CSCI-135
    Instructor: Tong Yi
    Assignment: E5.14

    Write a function void sort2(int& a, int& b) that swaps the values of a and b if a is
    greater than b and otherwise leaves a and b unchanged
*/

#include <iostream>

void sort2(int &a, int &b)
{
    if (a > b)
    {
        int x = a;
        a = b;
        b = x;
    }
}

int main(){
    int x = 3, y = 2;
    sort2(x,y);
    std::cout << x << y << std::endl;
    sort2(x,y);
    std::cout << x << y << std::endl;
}