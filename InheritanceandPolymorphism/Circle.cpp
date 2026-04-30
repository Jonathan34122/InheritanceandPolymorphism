#include "Circle.h"

const double pi = 3.14; // Pi

Circle::Circle(double x, double y, double r, string name) {
	xCenter = x;
	yCenter = y;
	radius = r;

	setName(name);
	calculateArea();

}

void Circle::calculateArea() {

	double area = pi * radius * radius;
	setArea(area);

}

double Circle::getRadius() const {
	return radius;
}

void Circle::setRadius(double r) {
	radius = r;
	calculateArea();
}