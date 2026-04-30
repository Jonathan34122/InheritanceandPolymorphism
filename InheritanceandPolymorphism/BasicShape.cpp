#include "BasicShape.h"

// Constructor

BasicShape::BasicShape() : area(0.0), name(""){

}

// Getters

double BasicShape::getArea() const {
	return area;
}

string BasicShape::getName() const {
	return name;
}

// Setters

void BasicShape::setArea(double area) {
	this->area = area;
}

void BasicShape::setName(const string& name) {
	this->name = name;
}