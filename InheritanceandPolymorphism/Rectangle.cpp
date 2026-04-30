#include "Rectangle.h"

Rectangle::Rectangle(double l, double w, string n) {
	length = l;
	width = w;

	setName(n);
	calculateArea();

}

void Rectangle::calculateArea() {
	setArea(length * width);
}
 
double Rectangle::getLength() const {
	return length;
}

double Rectangle::getWidth() const {
	return width;
}

void Rectangle::setLength(double l) {

	length = l;
	calculateArea();

}

void Rectangle::setWidth(double w) {

	width = w;
	calculateArea();

}