#pragma once

#include <iostream>
#include <string> 

using namespace std;
#include "MyUtils.h"


int ReadInt(string Message);
int ReadInt(string Message);

float ReadFloat(string Message);
int ReadNumber(string Massge);
int ReadIntInRange(string Message, int From, int To);

int MinutesToSeconds(int Minutes);
int HoursToSeconds(int Hours);
int DaysToSeconds(int Days);

string TrimLeft(string S);
string TrimRight(string S);
string Trim(string S);

int RandomNumber(int From, int To);

void PrintLine();