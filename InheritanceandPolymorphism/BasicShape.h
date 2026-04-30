#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>

using namespace std;

class BasicShape{

private:

	double area;
	string name;


public:

	// Default Constructor

	BasicShape();

	// Getter

	double getArea() const;
	string getName() const;
	
	// Setter

	void setArea(double area);
	void setName(const string& name);

	// VIRTUAL FUNC

	virtual void calculateArea() = 0;

	// Virtual Destructor

	virtual ~BasicShape() {

	};

};

#endif