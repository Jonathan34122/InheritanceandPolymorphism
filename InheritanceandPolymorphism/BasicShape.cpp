#include "BasicShape.h"


BasicShape::BasicShape() : area(0.0), name(""){

}

double BasicShape::getArea() const {
	return area;
}

string BasicShape::getName() const {
	return name;
}

void BasicShape::setArea(double area) {
	this->area = area;
}

void BasicShape::setName(const string& name) {
	this->name = name;
}