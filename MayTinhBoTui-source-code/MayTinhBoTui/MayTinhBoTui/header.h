#pragma once
#include <iostream>
#include <stdexcept>
#include <cstdlib>
using namespace std;

// Prototype của các hàm xử lý toán
double tinh_Tong(double a, double b);
double tinh_Hieu(double a, double b);
double tinh_Tich(double a, double b);
double tinh_Thuong(double a, double b); // Phép chia / thông thường
int tinh_Chia_Du(int a, int b);         // Phép chia % thông thường

// Phép chia Euclid (Kịch bản 2)
void chia_Euclid(int a, int b, int& q, int& r);

