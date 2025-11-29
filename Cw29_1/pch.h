//
// pch.h
//

#pragma once

#include "gtest/gtest.h"
#include <set>
#include <vector>
#include <fstream>
#include <filesystem>

namespace fs = std::filesystem;

template<typename T1>
class Repository {
private:
		std::vector<T1> elems;
		std::fstream obj;
public:
	explicit Repository() {
		std::fstream obj("repository.txt", std::ios::out);
	}
	~Repository() {
		elems.clear();
		obj.close();
	}
	int addElem(const T1 elem) {
		elems.push_back(elem);
		return 1;
	}	
	int delEl(int index) {
		if (index < 0 || index >= elems.size()) {
			return 0;
		}
		elems.erase(elems.begin() + index);
		return 1;
	}
	T1 getElem(int index) {
		if (index < 0 || index >= elems.size()) {
			return 0;
		}
		return elems[index];
	}
	int saveToFile() {
		obj.open("repository.txt", std::ios::app);
		if (obj.is_open()) {
			for (T1 elem : elems) {
				obj << elem << "\n";
			}
		}
		obj.close();
		return 1;
	}
	int loadFromFile() {
		elems.clear();
		obj.open("repository.txt", std::ios::in);
		if (obj.is_open()) {
			T1 elem;
			while (obj >> elem) {
				elems.push_back(elem);
			}
		}
		obj.close();
		return 1;
	}

};

int add(int a, int b);

float devise(float a, float b);

template<typename T>
std::vector<T> sortAndDelDublicates(std::vector<T> vec) {
	std::set<T> s(vec.begin(), vec.end());
	return std::vector<T>(s.begin(), s.end());
}


