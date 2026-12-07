#include <iostream>

struct Rectangle
{
    int length;
    int breadth;
};

// Call by value: r is a copy, so this function cannot change the original rectangle.
int areaByValue(Rectangle r)
{
    return r.length * r.breadth;
}

// Call by reference: r refers to the original, without copying the structure.
// const prevents this read-only function from changing it.
int areaByReference(const Rectangle& r)
{
    return r.length * r.breadth;
}

// Call by value: changing the local copy does not affect the caller's rectangle.
void changeLengthByValue(Rectangle r, int newLength)
{
    r.length = newLength;
}

// Call by reference: changing r changes the caller's rectangle.
void changeLengthByReference(Rectangle& r, int newLength)
{
    r.length = newLength;
}

// Call by address: the pointer refers to the caller's rectangle.
void changeLengthByAddress(Rectangle* r, int newLength)
{
    r->length = newLength;
}

// Returns a pointer to a dynamically allocated Rectangle.
Rectangle* createRectangle()
{
    Rectangle* r = new Rectangle;
    r->length = 15;
    r->breadth = 7;
    return r;
}

int main()
{
    Rectangle r = {10, 5};

    std::cout << "Area by value: " << areaByValue(r) << '\n';
    std::cout << "Area by reference: " << areaByReference(r) << '\n';

    changeLengthByValue(r, 20);
    std::cout << "Length after call by value: " << r.length << " (unchanged)\n";

    changeLengthByReference(r, 15);
    std::cout << "Length after call by reference: " << r.length << '\n';

    changeLengthByAddress(&r, 20);
    std::cout << "Length after call by address: " << r.length << "\n\n";

    Rectangle* dynamicRectangle = createRectangle();
    std::cout << "Dynamically created rectangle: length = "
              << dynamicRectangle->length
              << ", breadth = " << dynamicRectangle->breadth << '\n';

    delete dynamicRectangle; // Release the memory allocated with new.
    return 0;
}
