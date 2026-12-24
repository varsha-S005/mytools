//PROGRAM 4: Develop a Java program to create a class named Shape. Create three sub classes, namely: circle, triangle and square. Each class has two member functions named draw and erase. Demonstrate the concepts of polymorphism by developing appropriate methods, defining member data, and implementing the main program.
 
class Shape 
{ 
    void draw()
    { 
        System.out.println("Drawing a shape"); 
    } 
 
    void erase()
    { 
        System.out.println("Erasing a shape"); 
    } 
} 
 
class Circle extends Shape 
{ 
    double radius; 
 
    Circle(double radius) 
    { 
        this.radius = radius; 
    } 
 
    @Override 
    void draw() 
    { 
        System.out.println("Drawing a circle with radius " + radius); 
    } 
 
    @Override 
    void erase() 
    { 
        System.out.println("Erasing the circle"); 
    } 
} 
 
class Triangle extends Shape 
{ 
    double side1, side2, side3; 
 
    Triangle(double side1, double side2, double side3) 
    { 
        this.side1 = side1; 
        this.side2 = side2; 
        this.side3 = side3; 
    } 
 
    @Override 
    void draw() 
    { 
        System.out.println("Drawing a triangle with sides "+ side1 + ", " + side2 + ", " + side3); 
    } 
 
    @Override 
    void erase()
    { 
        System.out.println("Erasing the triangle"); 
    } 
} 
 
class Square extends Shape 
{ 
    double side; 
 
    Square(double side) 
    { 
        this.side = side; 
    } 
 
    @Override 
    void draw()
    { 
        System.out.println("Drawing a square with side " + side); 
    } 
 
    @Override 
    void erase() 
    { 
        System.out.println("Erasing the square"); 
    } 
} 
 
public class ShapeDemo 
{ 
    public static void main(String[] args)
    { 
 
        Shape s; 
 
        // Circle 
        s = new Circle(0.5); 
        s.draw(); 
        s.erase(); 
 
        // Triangle 
        s = new Triangle(3.0, 4.0, 5.0); 
        s.draw();  
        s.erase(); 
 
        // Square 
        s = new Square(2.0); 
        s.draw(); 
        s.erase(); 
    } 
} 
