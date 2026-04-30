#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"

class Circle : public BasicShape{

private:

	double xCenter;
	double yCenter;
	double radius;

public:

	Circle(double x, double y, double r, string n = "Circle");
	void calculateArea() override;

	// Getter

	double getRadius() const;

	// Setter

	void setRadius(double r);

};

#endif