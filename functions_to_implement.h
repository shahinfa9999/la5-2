#pragma once
#include <vector>
#include <string>
/*
Author: Faisal Shahin
Date: 2/16/2026
Description: This file contains the function prototypes for the functions implemented in functions_to_implement.cpp
*/
int Factorial(int n);
std::vector<int> AddN(std::vector<int> v, int n);
std::vector<std::string> Split(std::string whole, std::string separator);
std::string RemoveAllSubstrings(std::string s1, std::string s2);
std::vector<int> MatchVectors(std::vector<int> a, std::vector<int> b);
int RemoveTwos(int original);
std::vector<int> MultiplesFilter(std::vector<int> nums, int divides_by);
